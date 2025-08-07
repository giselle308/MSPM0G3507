/*
 * Copyright (c) 2023, Texas Instruments Incorporated - http://www.ti.com
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * *  Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *
 * *  Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 *
 * *  Neither the name of Texas Instruments Incorporated nor the names of
 *    its contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR
 * CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
 * EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
 * PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
 * OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 * WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
 * OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE,
 * EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

/*
 *  ============ ti_msp_dl_config.h =============
 *  Configured MSPM0 DriverLib module declarations
 *
 *  DO NOT EDIT - This file is generated for the MSPM0G350X
 *  by the SysConfig tool.
 */
#ifndef ti_msp_dl_config_h
#define ti_msp_dl_config_h

#define CONFIG_MSPM0G350X
#define CONFIG_MSPM0G3507

#if defined(__ti_version__) || defined(__TI_COMPILER_VERSION__)
#define SYSCONFIG_WEAK __attribute__((weak))
#elif defined(__IAR_SYSTEMS_ICC__)
#define SYSCONFIG_WEAK __weak
#elif defined(__GNUC__)
#define SYSCONFIG_WEAK __attribute__((weak))
#endif

#include <ti/devices/msp/msp.h>
#include <ti/driverlib/driverlib.h>
#include <ti/driverlib/m0p/dl_core.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 *  ======== SYSCFG_DL_init ========
 *  Perform all required MSP DL initialization
 *
 *  This function should be called once at a point before any use of
 *  MSP DL.
 */


/* clang-format off */

#define POWER_STARTUP_DELAY                                                (16)



#define CPUCLK_FREQ                                                     32000000



/* Defines for PWM_0 */
#define PWM_0_INST                                                         TIMA1
#define PWM_0_INST_IRQHandler                                   TIMA1_IRQHandler
#define PWM_0_INST_INT_IRQN                                     (TIMA1_INT_IRQn)
#define PWM_0_INST_CLK_FREQ                                              4000000
/* GPIO defines for channel 0 */
#define GPIO_PWM_0_C0_PORT                                                 GPIOB
#define GPIO_PWM_0_C0_PIN                                         DL_GPIO_PIN_26
#define GPIO_PWM_0_C0_IOMUX                                      (IOMUX_PINCM57)
#define GPIO_PWM_0_C0_IOMUX_FUNC                     IOMUX_PINCM57_PF_TIMA1_CCP0
#define GPIO_PWM_0_C0_IDX                                    DL_TIMER_CC_0_INDEX
/* GPIO defines for channel 1 */
#define GPIO_PWM_0_C1_PORT                                                 GPIOB
#define GPIO_PWM_0_C1_PIN                                          DL_GPIO_PIN_3
#define GPIO_PWM_0_C1_IOMUX                                      (IOMUX_PINCM16)
#define GPIO_PWM_0_C1_IOMUX_FUNC                     IOMUX_PINCM16_PF_TIMA1_CCP1
#define GPIO_PWM_0_C1_IDX                                    DL_TIMER_CC_1_INDEX



/* Defines for TIMER_TICK1 */
#define TIMER_TICK1_INST                                                 (TIMG7)
#define TIMER_TICK1_INST_IRQHandler                             TIMG7_IRQHandler
#define TIMER_TICK1_INST_INT_IRQN                               (TIMG7_INT_IRQn)
#define TIMER_TICK1_INST_LOAD_VALUE                                      (7999U)
/* Defines for TIMER_0 */
#define TIMER_0_INST                                                     (TIMG8)
#define TIMER_0_INST_IRQHandler                                 TIMG8_IRQHandler
#define TIMER_0_INST_INT_IRQN                                   (TIMG8_INT_IRQn)
#define TIMER_0_INST_LOAD_VALUE                                            (39U)




/* Defines for I2C_OLED */
#define I2C_OLED_INST                                                       I2C0
#define I2C_OLED_INST_IRQHandler                                 I2C0_IRQHandler
#define I2C_OLED_INST_INT_IRQN                                     I2C0_INT_IRQn
#define I2C_OLED_BUS_SPEED_HZ                                             100000
#define GPIO_I2C_OLED_SDA_PORT                                             GPIOA
#define GPIO_I2C_OLED_SDA_PIN                                      DL_GPIO_PIN_0
#define GPIO_I2C_OLED_IOMUX_SDA                                   (IOMUX_PINCM1)
#define GPIO_I2C_OLED_IOMUX_SDA_FUNC                    IOMUX_PINCM1_PF_I2C0_SDA
#define GPIO_I2C_OLED_SCL_PORT                                             GPIOA
#define GPIO_I2C_OLED_SCL_PIN                                      DL_GPIO_PIN_1
#define GPIO_I2C_OLED_IOMUX_SCL                                   (IOMUX_PINCM2)
#define GPIO_I2C_OLED_IOMUX_SCL_FUNC                    IOMUX_PINCM2_PF_I2C0_SCL


/* Defines for UART_0 */
#define UART_0_INST                                                        UART0
#define UART_0_INST_FREQUENCY                                            4000000
#define UART_0_INST_IRQHandler                                  UART0_IRQHandler
#define UART_0_INST_INT_IRQN                                      UART0_INT_IRQn
#define GPIO_UART_0_RX_PORT                                                GPIOA
#define GPIO_UART_0_TX_PORT                                                GPIOA
#define GPIO_UART_0_RX_PIN                                        DL_GPIO_PIN_11
#define GPIO_UART_0_TX_PIN                                        DL_GPIO_PIN_10
#define GPIO_UART_0_IOMUX_RX                                     (IOMUX_PINCM22)
#define GPIO_UART_0_IOMUX_TX                                     (IOMUX_PINCM21)
#define GPIO_UART_0_IOMUX_RX_FUNC                      IOMUX_PINCM22_PF_UART0_RX
#define GPIO_UART_0_IOMUX_TX_FUNC                      IOMUX_PINCM21_PF_UART0_TX
#define UART_0_BAUD_RATE                                                (115200)
#define UART_0_IBRD_4_MHZ_115200_BAUD                                        (2)
#define UART_0_FBRD_4_MHZ_115200_BAUD                                       (11)





/* Port definition for Pin Group LED1 */
#define LED1_PORT                                                        (GPIOB)

/* Defines for PIN_11: GPIOB.11 with pinCMx 28 on package pin 63 */
#define LED1_PIN_11_PIN                                         (DL_GPIO_PIN_11)
#define LED1_PIN_11_IOMUX                                        (IOMUX_PINCM28)
/* Port definition for Pin Group key1 */
#define key1_PORT                                                        (GPIOB)

/* Defines for key1_Pin: GPIOB.14 with pinCMx 31 on package pin 2 */
#define key1_key1_Pin_PIN                                       (DL_GPIO_PIN_14)
#define key1_key1_Pin_IOMUX                                      (IOMUX_PINCM31)
/* Port definition for Pin Group key2 */
#define key2_PORT                                                        (GPIOA)

/* Defines for key2_Pin: GPIOA.7 with pinCMx 14 on package pin 49 */
#define key2_key2_Pin_PIN                                        (DL_GPIO_PIN_7)
#define key2_key2_Pin_IOMUX                                      (IOMUX_PINCM14)
/* Port definition for Pin Group key3 */
#define key3_PORT                                                        (GPIOB)

/* Defines for key3_Pin: GPIOB.1 with pinCMx 13 on package pin 48 */
#define key3_key3_Pin_PIN                                        (DL_GPIO_PIN_1)
#define key3_key3_Pin_IOMUX                                      (IOMUX_PINCM13)
/* Port definition for Pin Group key4 */
#define key4_PORT                                                        (GPIOA)

/* Defines for key4_Pin: GPIOA.23 with pinCMx 53 on package pin 24 */
#define key4_key4_Pin_PIN                                       (DL_GPIO_PIN_23)
#define key4_key4_Pin_IOMUX                                      (IOMUX_PINCM53)
/* Port definition for Pin Group key5 */
#define key5_PORT                                                        (GPIOB)

/* Defines for PIN_8: GPIOB.21 with pinCMx 49 on package pin 20 */
#define key5_PIN_8_PIN                                          (DL_GPIO_PIN_21)
#define key5_PIN_8_IOMUX                                         (IOMUX_PINCM49)
/* Defines for E1A: GPIOA.24 with pinCMx 54 on package pin 25 */
#define ENCODER_E1A_PORT                                                 (GPIOA)
// pins affected by this interrupt request:["E1A","E1B","E2B"]
#define ENCODER_GPIOA_INT_IRQN                                  (GPIOA_INT_IRQn)
#define ENCODER_GPIOA_INT_IIDX                  (DL_INTERRUPT_GROUP1_IIDX_GPIOA)
#define ENCODER_E1A_IIDX                                    (DL_GPIO_IIDX_DIO24)
#define ENCODER_E1A_PIN                                         (DL_GPIO_PIN_24)
#define ENCODER_E1A_IOMUX                                        (IOMUX_PINCM54)
/* Defines for E1B: GPIOA.22 with pinCMx 47 on package pin 18 */
#define ENCODER_E1B_PORT                                                 (GPIOA)
#define ENCODER_E1B_IIDX                                    (DL_GPIO_IIDX_DIO22)
#define ENCODER_E1B_PIN                                         (DL_GPIO_PIN_22)
#define ENCODER_E1B_IOMUX                                        (IOMUX_PINCM47)
/* Defines for E2A: GPIOB.27 with pinCMx 58 on package pin 29 */
#define ENCODER_E2A_PORT                                                 (GPIOB)
// pins affected by this interrupt request:["E2A"]
#define ENCODER_GPIOB_INT_IRQN                                  (GPIOB_INT_IRQn)
#define ENCODER_GPIOB_INT_IIDX                  (DL_INTERRUPT_GROUP1_IIDX_GPIOB)
#define ENCODER_E2A_IIDX                                    (DL_GPIO_IIDX_DIO27)
#define ENCODER_E2A_PIN                                         (DL_GPIO_PIN_27)
#define ENCODER_E2A_IOMUX                                        (IOMUX_PINCM58)
/* Defines for E2B: GPIOA.29 with pinCMx 4 on package pin 36 */
#define ENCODER_E2B_PORT                                                 (GPIOA)
#define ENCODER_E2B_IIDX                                    (DL_GPIO_IIDX_DIO29)
#define ENCODER_E2B_PIN                                         (DL_GPIO_PIN_29)
#define ENCODER_E2B_IOMUX                                         (IOMUX_PINCM4)
/* Defines for AIN1: GPIOB.20 with pinCMx 48 on package pin 19 */
#define motor_AIN1_PORT                                                  (GPIOB)
#define motor_AIN1_PIN                                          (DL_GPIO_PIN_20)
#define motor_AIN1_IOMUX                                         (IOMUX_PINCM48)
/* Defines for AIN2: GPIOB.24 with pinCMx 52 on package pin 23 */
#define motor_AIN2_PORT                                                  (GPIOB)
#define motor_AIN2_PIN                                          (DL_GPIO_PIN_24)
#define motor_AIN2_IOMUX                                         (IOMUX_PINCM52)
/* Defines for BIN1: GPIOA.14 with pinCMx 36 on package pin 7 */
#define motor_BIN1_PORT                                                  (GPIOA)
#define motor_BIN1_PIN                                          (DL_GPIO_PIN_14)
#define motor_BIN1_IOMUX                                         (IOMUX_PINCM36)
/* Defines for BIN2: GPIOA.21 with pinCMx 46 on package pin 17 */
#define motor_BIN2_PORT                                                  (GPIOA)
#define motor_BIN2_PIN                                          (DL_GPIO_PIN_21)
#define motor_BIN2_IOMUX                                         (IOMUX_PINCM46)
/* Port definition for Pin Group OLED */
#define OLED_PORT                                                        (GPIOA)

/* Defines for OLED_SCL: GPIOA.15 with pinCMx 37 on package pin 8 */
#define OLED_OLED_SCL_PIN                                       (DL_GPIO_PIN_15)
#define OLED_OLED_SCL_IOMUX                                      (IOMUX_PINCM37)
/* Defines for OLED_SDA: GPIOA.17 with pinCMx 39 on package pin 10 */
#define OLED_OLED_SDA_PIN                                       (DL_GPIO_PIN_17)
#define OLED_OLED_SDA_IOMUX                                      (IOMUX_PINCM39)
/* Defines for PIN_0: GPIOB.7 with pinCMx 24 on package pin 59 */
#define Gray_PIN_0_PORT                                                  (GPIOB)
#define Gray_PIN_0_PIN                                           (DL_GPIO_PIN_7)
#define Gray_PIN_0_IOMUX                                         (IOMUX_PINCM24)
/* Defines for PIN_1: GPIOB.12 with pinCMx 29 on package pin 64 */
#define Gray_PIN_1_PORT                                                  (GPIOB)
#define Gray_PIN_1_PIN                                          (DL_GPIO_PIN_12)
#define Gray_PIN_1_IOMUX                                         (IOMUX_PINCM29)
/* Defines for PIN_2: GPIOB.13 with pinCMx 30 on package pin 1 */
#define Gray_PIN_2_PORT                                                  (GPIOB)
#define Gray_PIN_2_PIN                                          (DL_GPIO_PIN_13)
#define Gray_PIN_2_IOMUX                                         (IOMUX_PINCM30)
/* Defines for PIN_3: GPIOB.2 with pinCMx 15 on package pin 50 */
#define Gray_PIN_3_PORT                                                  (GPIOB)
#define Gray_PIN_3_PIN                                           (DL_GPIO_PIN_2)
#define Gray_PIN_3_IOMUX                                         (IOMUX_PINCM15)
/* Defines for PIN_4: GPIOA.27 with pinCMx 60 on package pin 31 */
#define Gray_PIN_4_PORT                                                  (GPIOA)
#define Gray_PIN_4_PIN                                          (DL_GPIO_PIN_27)
#define Gray_PIN_4_IOMUX                                         (IOMUX_PINCM60)
/* Defines for PIN_5: GPIOB.25 with pinCMx 56 on package pin 27 */
#define Gray_PIN_5_PORT                                                  (GPIOB)
#define Gray_PIN_5_PIN                                          (DL_GPIO_PIN_25)
#define Gray_PIN_5_IOMUX                                         (IOMUX_PINCM56)
/* Defines for PIN_6: GPIOB.18 with pinCMx 44 on package pin 15 */
#define Gray_PIN_6_PORT                                                  (GPIOB)
#define Gray_PIN_6_PIN                                          (DL_GPIO_PIN_18)
#define Gray_PIN_6_IOMUX                                         (IOMUX_PINCM44)
/* Defines for PIN_7: GPIOA.16 with pinCMx 38 on package pin 9 */
#define Gray_PIN_7_PORT                                                  (GPIOA)
#define Gray_PIN_7_PIN                                          (DL_GPIO_PIN_16)
#define Gray_PIN_7_IOMUX                                         (IOMUX_PINCM38)



/* clang-format on */

void SYSCFG_DL_init(void);
void SYSCFG_DL_initPower(void);
void SYSCFG_DL_GPIO_init(void);
void SYSCFG_DL_SYSCTL_init(void);
void SYSCFG_DL_PWM_0_init(void);
void SYSCFG_DL_TIMER_TICK1_init(void);
void SYSCFG_DL_TIMER_0_init(void);
void SYSCFG_DL_I2C_OLED_init(void);
void SYSCFG_DL_UART_0_init(void);

void SYSCFG_DL_SYSTICK_init(void);

bool SYSCFG_DL_saveConfiguration(void);
bool SYSCFG_DL_restoreConfiguration(void);

#ifdef __cplusplus
}
#endif

#endif /* ti_msp_dl_config_h */
