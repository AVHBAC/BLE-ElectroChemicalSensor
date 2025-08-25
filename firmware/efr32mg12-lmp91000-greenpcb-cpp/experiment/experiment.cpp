/*
 * experiment.cpp
 *
 *  Created on: Jun 2, 2025
 *      Author: Sigmond
 */

#include <experiment/experiment.h>

// Abstract Experiment parent class

Experiment::~Experiment()
{
  results.clear();
}

void Experiment::init(void)
{
  CMU_ClockSelectSet(cmuClock_LFE, cmuSelect_LFRCO);
  CMU_ClockEnable(cmuClock_RTCC, true);

  sl_sleeptimer_init();

  calculate_voltages();

  lmp->set_mode(0x3); // three lead amperometric cell
  lmp->set_fet_enable(false); // disable FET
  lmp->set_gain(3);
  lmp->set_rload(0); // 10 ohms
  lmp->set_ref_source(1); // external
  lmp->set_internal_zero(1); // internal zero 50%
  lmp->set_outputs_to_zero();
  //LMP91000_set_bias_magnitude(0x5); // TODO see if we can delete this
}

void Experiment::begin(void)
{
  current_iteration = 0;
  printf("Begin experiment with %u voltages\r\n", voltages.size());
//    sl_sleeptimer_start_periodic_timer_ms(&experiment_timer, timestep, tickCallback, NULL, 0, 0);
  sl_sleeptimer_start_periodic_timer_ms(&experiment_timer, timestep, tickCallback, this, 0, 0);
}

void Experiment::end(void)
{
  sl_sleeptimer_stop_timer(&experiment_timer);
  printf("Ended experiment with %u datapoints\r\n", results.size());
//    sl_sleeptimer_delay_millisecond(1000);
  printf("Timestamp [ms], Voltage [mV], Current [A]\n");
  for (DataPoint dp : results)
  {
      printf("%lu, %ld, %.3f\n", dp.timestamp, dp.voltage, dp.current);
  }
}

void Experiment::tickCallback(sl_sleeptimer_timer_handle_t *handle, void *data)
{
  (void)handle;
  (void)data;

  // 'data' is the 'this' pointer of the Experiment instance
  Experiment *instance = static_cast<Experiment *>(data);

  // Call the instance-specific method.
  // If on_timer_tick needs the 'handle': instance->on_timer_tick(handle);
  instance->tickHandler();
}

void Experiment::tickHandler(void)
{
  // printf("Tick. voltages size %u\r\n", voltages.size());

  if (current_iteration >= voltages.size()) // we are done
  {
      // printf("End experiment: iteration %lu exceeeds voltages size %u\r\n", current_iteration, voltages.size());
      end();
  }

  int32_t current_voltage = voltages.at(current_iteration);
  lmp->output_voltage(current_voltage);
  float current = lmp->get_current();
  DataPoint data_point = {current_iteration * timestep, current_voltage, current};
  results.push_back(data_point);

  current_iteration++;
};

// CyclicVoltammetry inherited class

void CyclicVoltammetry::calculate_voltages(void)
{
  voltages.clear();

  uint32_t voltage_step = scan_rate * timestep;

  // quiet time
  for(uint32_t i = 0; i < quiet_time / timestep; ++i){
      voltages.push_back(init_e);
  }

  // determine start and vertex potentials based on polarity
  int32_t e_vertex = scan_polarity ? high_e : low_e;

  // initial segment may be skipped
  if (init_e != e_vertex) {
      int32_t direction = (e_vertex > init_e) ? 1 : -1;
      for (int32_t v = init_e; direction * v < direction * e_vertex; v += direction * voltage_step) {
          voltages.push_back(v);
      }
      voltages.push_back(e_vertex);
  }

  // scans
  for (uint32_t s = 0; s < scans; ++s) {
      // vertex to opposite vertex
      int32_t e_opposite = scan_polarity ? low_e : high_e;
      int32_t direction1 = (e_opposite > e_vertex) ? 1 : -1;
      for (int32_t v = e_vertex; direction1 * v < direction1 * e_opposite; v += direction1 * voltage_step) {
          voltages.push_back(v);
      }
      voltages.push_back(e_opposite);

      // return to vertex
      int32_t direction2 = -direction1;
      for (int32_t v = e_opposite; direction2 * v < direction2 * e_vertex; v += direction2 * voltage_step) {
          voltages.push_back(v);
      }
      voltages.push_back(e_vertex);
  }

  // final segment (e_vertex to final_e)
  if (e_vertex != final_e) {
      int32_t direction = (final_e > e_vertex) ? 1 : -1;
      for (int32_t v = e_vertex; direction * v < direction * final_e; v += direction * voltage_step) {
          voltages.push_back(v);
      }
      voltages.push_back(final_e);
  }

  printf("Calculated %u voltages\r\n", voltages.size());

};

// SquareWaveVoltammetry inherited class

void SquareWaveVoltammetry::calculate_voltages(void)
{
  if (frequency == 0){
    printf("Error: frequency cannot be zero.\r\n");
    return;
  }
  if (timestep == 0){
    printf("Error: timestep cannot be zero.\r\n");
    return;
  }

  // precalculate scan parameters
  uint32_t pulse_duration_ms = 500 / frequency; // 1000ms/s / (2 * freq)
  uint32_t samples_per_pulse = pulse_duration_ms / timestep; // DAC updates needed
  printf("Pulse duration: %lu Samples per pulse: %lu\r\n", pulse_duration_ms, samples_per_pulse);

  int32_t direction = (final_e > init_e) ? 1 : -1; // staircase scan may either rise or fall
  int32_t step = direction * abs(incr_e);
  printf("Direction: %ld, Step: %ld\r\n", direction, step);

  uint32_t quiet_time_samples = quiet_time / timestep;
  uint32_t scan_samples = ((abs(final_e - init_e) / step) + 1) * 2 * samples_per_pulse;

  voltages.reserve(quiet_time_samples + scan_samples);

  // quiet time
  for (uint32_t i = 0; i < quiet_time_samples; ++i) {
     voltages.push_back(init_e);
  }
  printf("Added %lu ticks of quiet time", quiet_time/timestep);


  if (samples_per_pulse == 0) { // if frequency is too high for timestep
      samples_per_pulse = 1;
  }

  if (incr_e == 0) {
      printf("Error: increment cannot be zero.\r\n");
      return;
  }

  for (int32_t e_staircase = init_e; direction * e_staircase <= direction * final_e; e_staircase += step) { // each step of base staircase potential

      int32_t e_forward = e_staircase + amplitude; // the pulse above the base
      for (uint32_t i = 0; i < samples_per_pulse; i++) {
//          printf("push_back e_forward i=%lu\n", i);
          voltages.push_back(e_forward);
      }

      int32_t e_reverse = e_staircase - amplitude; // pulse below the base
      for (uint32_t i = 0; i < samples_per_pulse; i++) {
//          printf("push_back e_reverse i=%lu\n", i);
          voltages.push_back(e_reverse);
      }

//      printf("e_staircase: %ld e_forward: %ld e_reverse: %ld\n", e_staircase, e_forward, e_reverse);
  }

  for(unsigned int i=0; i<voltages.size(); i++){
      printf("%u,%ld\n", i, voltages.at(i));
  }

  printf("Calculated %u voltages for square wave voltammetry.\r\n", voltages.size());
};

// Chronoamperometry inherited class
void Chronoamperometry::calculate_voltages(void) {
  for(uint32_t i = 0; i < quiet_time / timestep; ++i){
      voltages.push_back(init_e);
  }

  for(uint32_t i = 0; i < duration_1 / timestep; ++i){
      voltages.push_back(e_1);
  }

  for(uint32_t i = 0; i < duration_2 / timestep; ++i){
      voltages.push_back(e_2);
  }

  for(uint32_t i = 0; i < duration_3 / timestep; ++i){
      voltages.push_back(e_3);
  }

  voltages.push_back(final_e);
}
