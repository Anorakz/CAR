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


#define GPIO_HFXT_PORT                                                     GPIOA
#define GPIO_HFXIN_PIN                                             DL_GPIO_PIN_5
#define GPIO_HFXIN_IOMUX                                         (IOMUX_PINCM10)
#define GPIO_HFXOUT_PIN                                            DL_GPIO_PIN_6
#define GPIO_HFXOUT_IOMUX                                        (IOMUX_PINCM11)
#define CPUCLK_FREQ                                                     80000000



/* Defines for Motor1_PWM */
#define Motor1_PWM_INST                                                    TIMA0
#define Motor1_PWM_INST_IRQHandler                              TIMA0_IRQHandler
#define Motor1_PWM_INST_INT_IRQN                                (TIMA0_INT_IRQn)
#define Motor1_PWM_INST_CLK_FREQ                                        10000000
/* GPIO defines for channel 0 */
#define GPIO_Motor1_PWM_C0_PORT                                            GPIOA
#define GPIO_Motor1_PWM_C0_PIN                                     DL_GPIO_PIN_8
#define GPIO_Motor1_PWM_C0_IOMUX                                 (IOMUX_PINCM19)
#define GPIO_Motor1_PWM_C0_IOMUX_FUNC                IOMUX_PINCM19_PF_TIMA0_CCP0
#define GPIO_Motor1_PWM_C0_IDX                               DL_TIMER_CC_0_INDEX
/* GPIO defines for channel 1 */
#define GPIO_Motor1_PWM_C1_PORT                                            GPIOA
#define GPIO_Motor1_PWM_C1_PIN                                     DL_GPIO_PIN_9
#define GPIO_Motor1_PWM_C1_IOMUX                                 (IOMUX_PINCM20)
#define GPIO_Motor1_PWM_C1_IOMUX_FUNC                IOMUX_PINCM20_PF_TIMA0_CCP1
#define GPIO_Motor1_PWM_C1_IDX                               DL_TIMER_CC_1_INDEX
/* GPIO defines for channel 2 */
#define GPIO_Motor1_PWM_C2_PORT                                            GPIOA
#define GPIO_Motor1_PWM_C2_PIN                                    DL_GPIO_PIN_15
#define GPIO_Motor1_PWM_C2_IOMUX                                 (IOMUX_PINCM37)
#define GPIO_Motor1_PWM_C2_IOMUX_FUNC                IOMUX_PINCM37_PF_TIMA0_CCP2
#define GPIO_Motor1_PWM_C2_IDX                               DL_TIMER_CC_2_INDEX
/* GPIO defines for channel 3 */
#define GPIO_Motor1_PWM_C3_PORT                                            GPIOA
#define GPIO_Motor1_PWM_C3_PIN                                    DL_GPIO_PIN_12
#define GPIO_Motor1_PWM_C3_IOMUX                                 (IOMUX_PINCM34)
#define GPIO_Motor1_PWM_C3_IOMUX_FUNC                IOMUX_PINCM34_PF_TIMA0_CCP3
#define GPIO_Motor1_PWM_C3_IDX                               DL_TIMER_CC_3_INDEX

/* Defines for Motor2_PWM */
#define Motor2_PWM_INST                                                    TIMG6
#define Motor2_PWM_INST_IRQHandler                              TIMG6_IRQHandler
#define Motor2_PWM_INST_INT_IRQN                                (TIMG6_INT_IRQn)
#define Motor2_PWM_INST_CLK_FREQ                                        10000000
/* GPIO defines for channel 0 */
#define GPIO_Motor2_PWM_C0_PORT                                            GPIOB
#define GPIO_Motor2_PWM_C0_PIN                                    DL_GPIO_PIN_26
#define GPIO_Motor2_PWM_C0_IOMUX                                 (IOMUX_PINCM57)
#define GPIO_Motor2_PWM_C0_IOMUX_FUNC                IOMUX_PINCM57_PF_TIMG6_CCP0
#define GPIO_Motor2_PWM_C0_IDX                               DL_TIMER_CC_0_INDEX
/* GPIO defines for channel 1 */
#define GPIO_Motor2_PWM_C1_PORT                                            GPIOB
#define GPIO_Motor2_PWM_C1_PIN                                    DL_GPIO_PIN_27
#define GPIO_Motor2_PWM_C1_IOMUX                                 (IOMUX_PINCM58)
#define GPIO_Motor2_PWM_C1_IOMUX_FUNC                IOMUX_PINCM58_PF_TIMG6_CCP1
#define GPIO_Motor2_PWM_C1_IDX                               DL_TIMER_CC_1_INDEX

/* Defines for Motor3_PWM */
#define Motor3_PWM_INST                                                    TIMA1
#define Motor3_PWM_INST_IRQHandler                              TIMA1_IRQHandler
#define Motor3_PWM_INST_INT_IRQN                                (TIMA1_INT_IRQn)
#define Motor3_PWM_INST_CLK_FREQ                                        10000000
/* GPIO defines for channel 0 */
#define GPIO_Motor3_PWM_C0_PORT                                            GPIOB
#define GPIO_Motor3_PWM_C0_PIN                                     DL_GPIO_PIN_2
#define GPIO_Motor3_PWM_C0_IOMUX                                 (IOMUX_PINCM15)
#define GPIO_Motor3_PWM_C0_IOMUX_FUNC                IOMUX_PINCM15_PF_TIMA1_CCP0
#define GPIO_Motor3_PWM_C0_IDX                               DL_TIMER_CC_0_INDEX
/* GPIO defines for channel 1 */
#define GPIO_Motor3_PWM_C1_PORT                                            GPIOB
#define GPIO_Motor3_PWM_C1_PIN                                     DL_GPIO_PIN_3
#define GPIO_Motor3_PWM_C1_IOMUX                                 (IOMUX_PINCM16)
#define GPIO_Motor3_PWM_C1_IOMUX_FUNC                IOMUX_PINCM16_PF_TIMA1_CCP1
#define GPIO_Motor3_PWM_C1_IDX                               DL_TIMER_CC_1_INDEX



/* Defines for HALL_TIMER */
#define HALL_TIMER_INST                                                  (TIMG0)
#define HALL_TIMER_INST_IRQHandler                              TIMG0_IRQHandler
#define HALL_TIMER_INST_INT_IRQN                                (TIMG0_INT_IRQn)
#define HALL_TIMER_INST_LOAD_VALUE                                      (49999U)




/* Defines for OLED */
#define OLED_INST                                                           I2C1
#define OLED_INST_IRQHandler                                     I2C1_IRQHandler
#define OLED_INST_INT_IRQN                                         I2C1_INT_IRQn
#define OLED_BUS_SPEED_HZ                                                 500000
#define GPIO_OLED_SDA_PORT                                                 GPIOA
#define GPIO_OLED_SDA_PIN                                         DL_GPIO_PIN_16
#define GPIO_OLED_IOMUX_SDA                                      (IOMUX_PINCM38)
#define GPIO_OLED_IOMUX_SDA_FUNC                       IOMUX_PINCM38_PF_I2C1_SDA
#define GPIO_OLED_SCL_PORT                                                 GPIOA
#define GPIO_OLED_SCL_PIN                                         DL_GPIO_PIN_17
#define GPIO_OLED_IOMUX_SCL                                      (IOMUX_PINCM39)
#define GPIO_OLED_IOMUX_SCL_FUNC                       IOMUX_PINCM39_PF_I2C1_SCL



/* Defines for LF_IN1: GPIOB.6 with pinCMx 23 on package pin 58 */
#define HALL_LF_IN1_PORT                                                 (GPIOB)
// pins affected by this interrupt request:["LF_IN1","LF_IN0","LB_IN0","LB_IN1","RB_IN1","RB_IN0"]
#define HALL_GPIOB_INT_IRQN                                     (GPIOB_INT_IRQn)
#define HALL_GPIOB_INT_IIDX                     (DL_INTERRUPT_GROUP1_IIDX_GPIOB)
#define HALL_LF_IN1_IIDX                                     (DL_GPIO_IIDX_DIO6)
#define HALL_LF_IN1_PIN                                          (DL_GPIO_PIN_6)
#define HALL_LF_IN1_IOMUX                                        (IOMUX_PINCM23)
/* Defines for LF_IN0: GPIOB.7 with pinCMx 24 on package pin 59 */
#define HALL_LF_IN0_PORT                                                 (GPIOB)
#define HALL_LF_IN0_IIDX                                     (DL_GPIO_IIDX_DIO7)
#define HALL_LF_IN0_PIN                                          (DL_GPIO_PIN_7)
#define HALL_LF_IN0_IOMUX                                        (IOMUX_PINCM24)
/* Defines for RF_IN1: GPIOA.27 with pinCMx 60 on package pin 31 */
#define HALL_RF_IN1_PORT                                                 (GPIOA)
// pins affected by this interrupt request:["RF_IN1","RF_IN0"]
#define HALL_GPIOA_INT_IRQN                                     (GPIOA_INT_IRQn)
#define HALL_GPIOA_INT_IIDX                     (DL_INTERRUPT_GROUP1_IIDX_GPIOA)
#define HALL_RF_IN1_IIDX                                    (DL_GPIO_IIDX_DIO27)
#define HALL_RF_IN1_PIN                                         (DL_GPIO_PIN_27)
#define HALL_RF_IN1_IOMUX                                        (IOMUX_PINCM60)
/* Defines for RF_IN0: GPIOA.26 with pinCMx 59 on package pin 30 */
#define HALL_RF_IN0_PORT                                                 (GPIOA)
#define HALL_RF_IN0_IIDX                                    (DL_GPIO_IIDX_DIO26)
#define HALL_RF_IN0_PIN                                         (DL_GPIO_PIN_26)
#define HALL_RF_IN0_IOMUX                                        (IOMUX_PINCM59)
/* Defines for LB_IN0: GPIOB.9 with pinCMx 26 on package pin 61 */
#define HALL_LB_IN0_PORT                                                 (GPIOB)
#define HALL_LB_IN0_IIDX                                     (DL_GPIO_IIDX_DIO9)
#define HALL_LB_IN0_PIN                                          (DL_GPIO_PIN_9)
#define HALL_LB_IN0_IOMUX                                        (IOMUX_PINCM26)
/* Defines for LB_IN1: GPIOB.8 with pinCMx 25 on package pin 60 */
#define HALL_LB_IN1_PORT                                                 (GPIOB)
#define HALL_LB_IN1_IIDX                                     (DL_GPIO_IIDX_DIO8)
#define HALL_LB_IN1_PIN                                          (DL_GPIO_PIN_8)
#define HALL_LB_IN1_IOMUX                                        (IOMUX_PINCM25)
/* Defines for RB_IN1: GPIOB.21 with pinCMx 49 on package pin 20 */
#define HALL_RB_IN1_PORT                                                 (GPIOB)
#define HALL_RB_IN1_IIDX                                    (DL_GPIO_IIDX_DIO21)
#define HALL_RB_IN1_PIN                                         (DL_GPIO_PIN_21)
#define HALL_RB_IN1_IOMUX                                        (IOMUX_PINCM49)
/* Defines for RB_IN0: GPIOB.22 with pinCMx 50 on package pin 21 */
#define HALL_RB_IN0_PORT                                                 (GPIOB)
#define HALL_RB_IN0_IIDX                                    (DL_GPIO_IIDX_DIO22)
#define HALL_RB_IN0_PIN                                         (DL_GPIO_PIN_22)
#define HALL_RB_IN0_IOMUX                                        (IOMUX_PINCM50)
/* Defines for R3: GPIOB.12 with pinCMx 29 on package pin 64 */
#define Detecter_R3_PORT                                                 (GPIOB)
#define Detecter_R3_PIN                                         (DL_GPIO_PIN_12)
#define Detecter_R3_IOMUX                                        (IOMUX_PINCM29)
/* Defines for R2: GPIOB.13 with pinCMx 30 on package pin 1 */
#define Detecter_R2_PORT                                                 (GPIOB)
#define Detecter_R2_PIN                                         (DL_GPIO_PIN_13)
#define Detecter_R2_IOMUX                                        (IOMUX_PINCM30)
/* Defines for R1: GPIOB.15 with pinCMx 32 on package pin 3 */
#define Detecter_R1_PORT                                                 (GPIOB)
#define Detecter_R1_PIN                                         (DL_GPIO_PIN_15)
#define Detecter_R1_IOMUX                                        (IOMUX_PINCM32)
/* Defines for M: GPIOB.16 with pinCMx 33 on package pin 4 */
#define Detecter_M_PORT                                                  (GPIOB)
#define Detecter_M_PIN                                          (DL_GPIO_PIN_16)
#define Detecter_M_IOMUX                                         (IOMUX_PINCM33)
/* Defines for L1: GPIOA.0 with pinCMx 1 on package pin 33 */
#define Detecter_L1_PORT                                                 (GPIOA)
#define Detecter_L1_PIN                                          (DL_GPIO_PIN_0)
#define Detecter_L1_IOMUX                                         (IOMUX_PINCM1)
/* Defines for L2: GPIOA.1 with pinCMx 2 on package pin 34 */
#define Detecter_L2_PORT                                                 (GPIOA)
#define Detecter_L2_PIN                                          (DL_GPIO_PIN_1)
#define Detecter_L2_IOMUX                                         (IOMUX_PINCM2)
/* Defines for L3: GPIOB.5 with pinCMx 18 on package pin 53 */
#define Detecter_L3_PORT                                                 (GPIOB)
#define Detecter_L3_PIN                                          (DL_GPIO_PIN_5)
#define Detecter_L3_IOMUX                                        (IOMUX_PINCM18)
/* Port definition for Pin Group Button */
#define Button_PORT                                                      (GPIOA)

/* Defines for Key1: GPIOA.30 with pinCMx 5 on package pin 37 */
#define Button_Key1_PIN                                         (DL_GPIO_PIN_30)
#define Button_Key1_IOMUX                                         (IOMUX_PINCM5)
/* Defines for Key2: GPIOA.28 with pinCMx 3 on package pin 35 */
#define Button_Key2_PIN                                         (DL_GPIO_PIN_28)
#define Button_Key2_IOMUX                                         (IOMUX_PINCM3)
/* Defines for Key3: GPIOA.29 with pinCMx 4 on package pin 36 */
#define Button_Key3_PIN                                         (DL_GPIO_PIN_29)
#define Button_Key3_IOMUX                                         (IOMUX_PINCM4)

/* clang-format on */

void SYSCFG_DL_init(void);
void SYSCFG_DL_initPower(void);
void SYSCFG_DL_GPIO_init(void);
void SYSCFG_DL_SYSCTL_init(void);
void SYSCFG_DL_SYSCTL_CLK_init(void);
void SYSCFG_DL_Motor1_PWM_init(void);
void SYSCFG_DL_Motor2_PWM_init(void);
void SYSCFG_DL_Motor3_PWM_init(void);
void SYSCFG_DL_HALL_TIMER_init(void);
void SYSCFG_DL_OLED_init(void);


bool SYSCFG_DL_saveConfiguration(void);
bool SYSCFG_DL_restoreConfiguration(void);

#ifdef __cplusplus
}
#endif

#endif /* ti_msp_dl_config_h */
