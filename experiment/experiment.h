/*
 * experiment.h
 *
 *  Created on: May 28, 2025
 *      Author: Sigmond
 */

#include <vector>
#include <cstdint>
#include <string>
#include "../lmp91000/lmp91000.h"
#include "sl_sleeptimer.h"
#include "em_cmu.h"

#ifndef EXPERIMENT_EXPERIMENT_H_
#define EXPERIMENT_EXPERIMENT_H_

struct DataPoint {
  uint32_t timestamp; // [ms]
  int32_t voltage; // [mV]
  float current; // [A] subject to change
};

class Experiment {
public:

  Experiment(lmp91000* lmp, uint32_t timestep): lmp(lmp), timestep(timestep) {};
  virtual ~Experiment();

  void init(void);
  void begin(void);
  void end(void);

protected:

  static void tickCallback(sl_sleeptimer_timer_handle_t *handle, void *data);
  void tickHandler(void);
  virtual void calculate_voltages() = 0;

  lmp91000 *lmp;
  std::vector<uint32_t> voltages;
  std::vector<DataPoint> results;

  uint32_t current_iteration = 0;
  uint32_t timestep = 1; // [ms]

  sl_sleeptimer_timer_handle_t experiment_timer;
};

class Chronoamperometry : public Experiment {
public:
  Chronoamperometry(
    lmp91000* lmp,
    uint32_t timestep,
    int32_t init_e,
    uint32_t quiet_time,
    int32_t e_1,
    uint32_t duration_1,
    int32_t e_2,
    uint32_t duration_2,
    int32_t e_3,
    uint32_t duration_3,
    int32_t final_e):
    Experiment(lmp, timestep),
    init_e(init_e),
    quiet_time(quiet_time),
    e_1(e_1),
    duration_1(duration_1),
    e_2(e_2),
    duration_2(duration_2),
    e_3(e_3),
    duration_3(duration_3),
    final_e(final_e)
  {};

protected:
  void calculate_voltages(void) override;

  int32_t init_e;
  uint32_t quiet_time;
  int32_t e_1;
  uint32_t duration_1;
  int32_t e_2;
  uint32_t duration_2;
  int32_t e_3;
  uint32_t duration_3;
  int32_t final_e;
};

class CyclicVoltammetry : public Experiment {
public:
  CyclicVoltammetry(
      lmp91000* lmp,
      uint32_t timestep,
      int32_t init_e,
      int32_t high_e,
      int32_t low_e,
      int32_t final_e,
      bool scan_polarity,
      uint32_t scan_rate,
      uint32_t scans,
      uint32_t quiet_time):
      Experiment(lmp, timestep),
      init_e(init_e),
      high_e(high_e),
      low_e(low_e),
      final_e(final_e),
      scan_polarity(scan_polarity),
      scan_rate(scan_rate),
      scans(scans),
      quiet_time(quiet_time)
  {};

protected:
  void calculate_voltages(void) override;

  int32_t init_e; // [mV]
  int32_t high_e; // [mV]
  int32_t low_e; // [mV]
  int32_t final_e; // [mV]
  bool scan_polarity; // true for positive, false for negative
  uint32_t scan_rate; // [mV/s]
  uint32_t scans; // number of scans
  uint32_t quiet_time; // [ms] before experiment begins
};

class SquareWaveVoltammetry : public Experiment {
public:
  SquareWaveVoltammetry(
      lmp91000* lmp,
      uint32_t timestep,
      int32_t init_e,
      int32_t final_e,
      int32_t incr_e,
      uint32_t amplitude,
      uint32_t frequency,
      uint32_t quiet_time):
      Experiment(lmp, timestep),
      init_e(init_e),
      final_e(final_e),
      incr_e(incr_e),
      amplitude(amplitude),
      frequency(frequency),
      quiet_time(quiet_time)
  {};

protected:
  void calculate_voltages(void) override;

  int32_t init_e; // [mV]
  int32_t final_e; // [mV]
  int32_t incr_e; // [mV]
  uint32_t amplitude; // [mV]
  uint32_t frequency; // [Hz]
  uint32_t quiet_time; // [ms] before experiment begins
};

#endif /* EXPERIMENT_EXPERIMENT_H_ */
