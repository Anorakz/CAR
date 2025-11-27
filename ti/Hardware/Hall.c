#include "ti/devices/msp/m0p/mspm0g350x.h"   // 包含 MSP432 微控制器相关的头文件
#include "ti/driverlib/dl_timerg.h"
#include "ti_msp_dl_config.h"               // 包含系统配置相关的头文件
#include "ti/System/FILTER.h"
#include "ti/Hardware/Control.h"

Filter_TypeDef EncoderFilter[4];
int32_t HALL_count[4] = {0};

// 初始化霍尔传感器模块
void Hall_Init(void)
{
    // 配置编码器的 GPIO 中断
    NVIC_ClearPendingIRQ(GPIOA_INT_IRQn);  // 清除 GPIO 中断标志
    NVIC_EnableIRQ(GPIOA_INT_IRQn);        // 使能 GPIO 中断
    NVIC_ClearPendingIRQ(GPIOB_INT_IRQn);  // 清除 GPIO 中断标志
    NVIC_EnableIRQ(GPIOB_INT_IRQn);        // 使能 GPIO 中断

    // 配置定时器中断
    NVIC_ClearPendingIRQ(HALL_TIMER_INST_INT_IRQN);      // 清除定时器中断标志
    NVIC_EnableIRQ(HALL_TIMER_INST_INT_IRQN);            // 使能定时器中断

    for (uint8_t i = 0; i < 4; i++) {
        Filter_Init(&EncoderFilter[i], 0.1, 0.1); 
    }
}

// 处理编码器的外部中断
void GROUP1_IRQHandler (void)
{
    uint32_t HALL_FLAG1 = 0;  // 定义中断状态标志
    uint32_t HALL_FLAG2 = 0;  // 定义中断状态标志
    // 获取编码器的中断状态

    HALL_FLAG1 = DL_GPIO_getEnabledInterruptStatus(GPIOB, HALL_LF_IN0_PIN | HALL_LF_IN1_PIN | HALL_LB_IN0_PIN | HALL_LB_IN1_PIN | HALL_RB_IN0_PIN | HALL_RB_IN1_PIN);
    HALL_FLAG2 = DL_GPIO_getEnabledInterruptStatus(GPIOA, HALL_RF_IN0_PIN | HALL_RF_IN1_PIN);
    // 根据中断状态更新计数
    if ((HALL_FLAG1 & HALL_LF_IN0_PIN) == HALL_LF_IN0_PIN)  // 如果 PIN_0 引脚触发中断
    {

        if (!DL_GPIO_readPins(GPIOB, HALL_LF_IN1_PIN))  // 如果 PIN_1 引脚为低电平
        {
            HALL_count[0]-=2;  // 逆时针旋转，计数减一
        }
        else
        {
            HALL_count[0]+=2;  // 顺时针旋转，计数加一
        }
    }
    else if ((HALL_FLAG1 & HALL_LF_IN1_PIN) == HALL_LF_IN1_PIN)  // 如果 PIN_1 引脚触发中断
    {
        if (!DL_GPIO_readPins(GPIOB, HALL_LF_IN0_PIN))  // 如果 PIN_0 引脚为低电平
        {
            HALL_count[0]+=2;  // 顺时针旋转，计数加一
        }
        else
        {
            HALL_count[0]-=2;  // 逆时针旋转，计数减一
        }
    }
    if ((HALL_FLAG1 & HALL_LB_IN0_PIN) == HALL_LB_IN0_PIN)  // 如果 PIN_0 引脚触发中断
    {

        if (!DL_GPIO_readPins(GPIOB, HALL_LB_IN1_PIN))  // 如果 PIN_1 引脚为低电平
        {
            HALL_count[2]-=2;  // 逆时针旋转，计数减一
        }
        else
        {
            HALL_count[2]+=2;  // 顺时针旋转，计数加一
        }
    }
    else if ((HALL_FLAG1 & HALL_LB_IN1_PIN) == HALL_LB_IN1_PIN)  // 如果 PIN_1 引脚触发中断
    {
        if (!DL_GPIO_readPins(GPIOB, HALL_LB_IN0_PIN))  // 如果 PIN_0 引脚为低电平
        {
            HALL_count[2]+=2;  // 顺时针旋转，计数加一
        }
        else
        {
            HALL_count[2]-=2;  // 逆时针旋转，计数减一
        }
    }
    // 根据中断状态更新计数
    if ((HALL_FLAG2 & HALL_RF_IN0_PIN) == HALL_RF_IN0_PIN)  // 如果 PIN_0 引脚触发中断
    {
        if (!DL_GPIO_readPins(GPIOA, HALL_RF_IN1_PIN))  // 如果 PIN_1 引脚为低电平
        {
            HALL_count[1]-=2;  // 逆时针旋转，计数减一
        }
        else
        {
            HALL_count[1]+=2;  // 顺时针旋转，计数加一
        }
    }
    else if ((HALL_FLAG2 & HALL_RF_IN1_PIN) == HALL_RF_IN1_PIN)  // 如果 PIN_1 引脚触发中断
    {
        
        if (!DL_GPIO_readPins(GPIOA, HALL_RF_IN0_PIN))  // 如果 PIN_0 引脚为低电平
        {
            HALL_count[1]+=2;  // 顺时针旋转，计数加一
        }
        else
        {
            HALL_count[1]-=2;  // 逆时针旋转，计数减一
        }
    }
    if ((HALL_FLAG1 & HALL_RB_IN0_PIN) == HALL_RB_IN0_PIN)  // 如果 PIN_0 引脚触发中断
    {

        if (!DL_GPIO_readPins(GPIOB, HALL_RB_IN1_PIN))  // 如果 PIN_1 引脚为低电平
        {
            HALL_count[3]-=2;  // 逆时针旋转，计数减一
        }
        else
        {
            HALL_count[3]+=2;  // 顺时针旋转，计数加一
        }
    }
    else if ((HALL_FLAG1 & HALL_RB_IN1_PIN) == HALL_RB_IN1_PIN)  // 如果 PIN_1 引脚触发中断
    {
        if (!DL_GPIO_readPins(GPIOB, HALL_RB_IN0_PIN))  // 如果 PIN_0 引脚为低电平
        {
            HALL_count[3]+=2;  // 顺时针旋转，计数加一
        }
        else
        {
            HALL_count[3]-=2;  // 逆时针旋转，计数减一
        }
    }
    // 清除中断状态
    DL_GPIO_clearInterruptStatus(GPIOB, HALL_LF_IN0_PIN | HALL_LF_IN1_PIN | HALL_LB_IN0_PIN | HALL_LB_IN1_PIN | HALL_RB_IN0_PIN | HALL_RB_IN1_PIN);
    DL_GPIO_clearInterruptStatus(GPIOA, HALL_RF_IN0_PIN | HALL_RF_IN1_PIN);
}

// 处理定时器中断，用于周期性读取编码器计数
void HALL_TIMER_INST_IRQHandler(void)
{
    // 检查定时器中断是否由零点触发
    if (DL_TimerG_getPendingInterrupt(HALL_TIMER_INST) == DL_TIMER_IIDX_ZERO)
    {
        for (uint8_t i = 0; i < 4; i++) {
            RealSpeed[i] = HALL_count[i];
            HALL_count[i] = 0;
            // RealSpeed[i] =  Filter_Update(&EncoderFilter[i], 0, RealSpeed[i], 0.02);
        }
    }
    DL_TimerG_clearInterruptStatus(HALL_TIMER_INST,HALL_TIMER_INST_INT_IRQN);
}