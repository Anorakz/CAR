#include "ti/devices/msp/m0p/mspm0g350x.h"
#include "ti_msp_dl_config.h"
#include "ti/system/Other.h"
#include "ti/hardware/control.h"

void Motor_SetSpeed(uint8_t mode,float Speed)
{
    switch(mode)
    {
        case 0:         
        {
            // uint16_t Temp = (uint16_t)clamp((Speed),0,900);
            // uint16_t Temp = (uint16_t)clamp((Speed*-1),-900,0);
            //uint16_t Temp = (uint16_t)clamp((Speed),-900,900);
            if (Speed < 0) // 设置正转的速度值
            {
                uint16_t Temp = (uint16_t)clamp((Speed*-1),0,900);
                DL_TimerG_setCaptureCompareValue(Motor3_PWM_INST,Temp,GPIO_Motor3_PWM_C0_IDX);
                DL_TimerG_setCaptureCompareValue(Motor3_PWM_INST,0,GPIO_Motor3_PWM_C1_IDX);
            }
            else if (Speed == 0) // 设置电机停止
            {
                DL_TimerG_setCaptureCompareValue(Motor3_PWM_INST,999,GPIO_Motor3_PWM_C0_IDX);
                DL_TimerG_setCaptureCompareValue(Motor3_PWM_INST,999,GPIO_Motor3_PWM_C1_IDX);
            }
            else // 设置反转的速度值
            {
                uint16_t Temp = (uint16_t)clamp((Speed),0,900);
                DL_TimerG_setCaptureCompareValue(Motor3_PWM_INST,Temp,GPIO_Motor3_PWM_C1_IDX);
                DL_TimerG_setCaptureCompareValue(Motor3_PWM_INST,0,GPIO_Motor3_PWM_C0_IDX);
            }
            break;
        }

        case 2:
        {
            //uint16_t Temp = (uint16_t)clamp((Speed),-900,900);
            if (Speed > 0) // 设置正转的速度值
            {
                uint16_t Temp = (uint16_t)clamp((Speed),0,900);
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,Temp,GPIO_Motor1_PWM_C0_IDX);
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,0,GPIO_Motor1_PWM_C1_IDX);
            }
            else if (Speed == 0) // 设置电机停止
            {
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,999,GPIO_Motor1_PWM_C0_IDX);
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,999,GPIO_Motor1_PWM_C1_IDX);
            }
            else // 设置反转的速度值
            {
                uint16_t Temp = (uint16_t)clamp((Speed*-1),0,900);
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,Temp,GPIO_Motor1_PWM_C1_IDX);
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,0,GPIO_Motor1_PWM_C0_IDX);
            }
            break;
        }

        case 1:
        {
            //uint16_t Temp = (uint16_t)clamp((Speed),-900,900);
            if (Speed < 0) // 设置正转的速度值
            {
                uint16_t Temp = (uint16_t)clamp((Speed*-1),0,900);
                DL_TimerG_setCaptureCompareValue(Motor2_PWM_INST,Temp,GPIO_Motor2_PWM_C0_IDX);
                DL_TimerG_setCaptureCompareValue(Motor2_PWM_INST,0,GPIO_Motor2_PWM_C1_IDX);
            }
            else if (Speed == 0) // 设置电机停止
            {
                DL_TimerG_setCaptureCompareValue(Motor2_PWM_INST,999,GPIO_Motor2_PWM_C0_IDX);
                DL_TimerG_setCaptureCompareValue(Motor2_PWM_INST,999,GPIO_Motor2_PWM_C1_IDX);
            }
            else // 设置反转的速度值
            {
                uint16_t Temp = (uint16_t)clamp((Speed),0,900);
                DL_TimerG_setCaptureCompareValue(Motor2_PWM_INST,Temp,GPIO_Motor2_PWM_C1_IDX);
                DL_TimerG_setCaptureCompareValue(Motor2_PWM_INST,0,GPIO_Motor2_PWM_C0_IDX);
            }
            break;
        }

        case 3:
        {
            //uint16_t Temp = (uint16_t)clamp((Speed),-900,900);
            if (Speed < 0) // 设置正转的速度值
            {
                uint16_t Temp = (uint16_t)clamp((Speed*-1),0,900);
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,Temp,GPIO_Motor1_PWM_C2_IDX);
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,0,GPIO_Motor1_PWM_C3_IDX);
            }
            else if (Speed == 0) // 设置电机停止
            {
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,999,GPIO_Motor1_PWM_C2_IDX);
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,999,GPIO_Motor1_PWM_C3_IDX);
            }
            else // 设置反转的速度值
            {
                uint16_t Temp = (uint16_t)clamp((Speed),0,900);
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,Temp,GPIO_Motor1_PWM_C3_IDX);
                DL_TimerG_setCaptureCompareValue(Motor1_PWM_INST,0,GPIO_Motor1_PWM_C2_IDX);
            }
            break;
        }
    }
}
