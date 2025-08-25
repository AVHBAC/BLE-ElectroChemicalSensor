/***************************************************************************//**
 * @file
 * @brief Top level application functions
 *******************************************************************************
 * # License
 * <b>Copyright 2020 Silicon Laboratories Inc. www.silabs.com</b>
 *******************************************************************************
 *
 * The licensor of this software is Silicon Laboratories Inc. Your use of this
 * software is governed by the terms of Silicon Labs Master Software License
 * Agreement (MSLA) available at
 * www.silabs.com/about-us/legal/master-software-license-agreement. This
 * software is distributed to you in Source Code format and is governed by the
 * sections of the MSLA applicable to Source Code.
 *
 ******************************************************************************/

#include "lmp91000/lmp91000.h"
#include "experiment/experiment.h"

// lmp91000 (I2C_TypeDef* i2c,
//            GPIO_Port_TypeDef i2c_scl_port,
//            uint32_t i2c_scl_pin,
//            uint32_t i2c_routeloc0_sclloc,
//            GPIO_Port_TypeDef i2c_sda_port,
//            uint32_t i2c_sda_pin,
//            uint32_t i2c_routeloc0_sdaloc,
//
//            GPIO_Port_TypeDef menb_port,
//            unsigned int menb_pin,
//
//            ADC_TypeDef* adc,
//            ADC_PosSel_TypeDef* pos_sel
//            ):
//            i2c(i2c),
//            i2c_scl_port(i2c_scl_port),
//            i2c_scl_pin(i2c_scl_pin),
//            i2c_routeloc0_sclloc(i2c_routeloc0_sclloc),
//            i2c_sda_port(i2c_sda_port),
//            i2c_sda_pin(i2c_sda_pin),
//            i2c_routeloc0_sdaloc(i2c_routeloc0_sdaloc),
//
//            menb_port(menb_port),
//            menb_pin(menb_pin),
//
//            adc(adc),
//            pos_sel(pos_sel)
//  {};

lmp91000 lmp1(I2C0,
              gpioPortB,
              12,
              I2C_ROUTELOC0_SCLLOC_LOC6,
              gpioPortB,
              11,
              I2C_ROUTELOC0_SDALOC_LOC6,
              gpioPortB,
              13,
              ADC0,
              adcPosSelAPORT3YCH13,
              3350
              );

lmp91000 lmp2(I2C0,
              gpioPortA,
              0,
              I2C_ROUTELOC0_SDALOC_LOC0,
              gpioPortA,
              1,
              I2C_ROUTELOC0_SCLLOC_LOC0,
              gpioPortA,
              2,
              ADC0,
              adcPosSelAPORT4XCH11,
//              adcPosSelAPORT4XCH9,
              3350
              );

//Experiment(lmp, timestep),
//init_e(init_e),
//high_e(high_e),
//low_e(low_e),
//final_e(final_e),
//scan_polarity(scan_polarity),
//scan_rate(scan_rate),
//scans(scans),
//quiet_time(quiet_time)
//{};

CyclicVoltammetry cv(&lmp1, 1, -200, 1200, -200, 0, true, 10, 3, 100); // lmp=LMP1, timestep=1ms, init_e=-0.2V, high_e=1.2V, low_e=-0.2V, final_e=0V, scan_polarity=positive, scan_rate=10mV/s, scans=3, quiet_time=100ms
//CyclicVoltammetry cv(&lmp1, 1, -200, 1200, -200, 0, true, 10, 2, 10);

SquareWaveVoltammetry squarewave(&lmp1, 1, -900, 400, 50, 50, 50, 100); // lmp=LMP1, timestep=1ms, init_e=-0.9V, final_e=0.4V, incr_e=100mV, amplitude=50mV, frequency=15Hz, quiet_time=100ms

Chronoamperometry chronoamperometry(&lmp1, 1, 0, 100, -200, 100, 600, 100, -200, 100, -200);

/***************************************************************************//**
 * Initialize application.
 ******************************************************************************/
void app_init(void)
{
  printf("app_init\n");

  printf("delay 1000 ms\n");
  sl_sleeptimer_delay_millisecond(1000);

  printf("lmp1 init\n");
  lmp1.init();

  printf("lmp2 init\n");
  lmp2.init();

  printf("cv init\n");
  cv.init();

  printf("cv begin\n");
  cv.begin();
//
//  printf("square wave init\n");
//  squarewave.init();
//
//  printf("square wave begin\n");
//  squarewave.begin();
//
//  printf("chronoamperometry init\n");
//  chronoamperometry.init();
//
//  printf("chronoamperometry begin\n");
//  chronoamperometry.begin();

  printf("app_init done\n");
}

/***************************************************************************//**
 * App ticking function.
 ******************************************************************************/
void app_process_action(void)
{
}
