#include "ti_msp_dl_config.h"               // 包含系统配置相关的头文件
#include "ti/System/Delay.h"                // 包含延时函数相关的头文件
#include "ti/Hardware/Motor.h"              // 包含电机控制相关的头文件
#include "ti/Hardware/Hall.h"               // 包含霍尔传感器相关的头文件
#include "ti/System/PID.h"                  // 包含 PID 控制相关的头文件       
#include "ti/Hardware/Control.h"
#include "ti/Hardware/Hall.h"
#include "ti/Hardware/Motor.h"
#include "ti/System/Other.h"
#include "ti/Hardware/Detecter.h"

enum mode{RF=0,RB,LF,LB};
float TargetSpeed[4] = {0},RealSpeed[4] = {0}; 
uint8_t PID_Flag[4] = {0};

void Control_Init(void)
{
    Hall_Init();
    for (int i = 0; i < 4; i++) {
        PID_Init(&SpeedPID[i],2.2, 0.14, 0.40);
    }
}

void Control_Set_Speed_normal(void)
{
    for (int i = 0; i < 4; i++) {
        if(TargetSpeed[i] >-10 && TargetSpeed[i] < 10)    Motor_SetSpeed(i,0);
        else if (TargetSpeed[i] < 0)    Motor_SetSpeed(i,(TargetSpeed[i]/2 - 100)*4.5);
        else    Motor_SetSpeed(i,(TargetSpeed[i]/2 + 100)*4.5);  
    }
}

void Control_Set_Speed_pid(void)
{
    for (int i = 0; i < 4; i++) {
        if(SpeedPID[i].setpoint - TargetSpeed[i] < -20 || SpeedPID[i].setpoint - TargetSpeed[i] > 20)
        {
            PID_Flag[i] = 1;
        }
        SpeedPID[i].setpoint = TargetSpeed[i];
    }
    for (int i = 0; i < 4; i++) {
        if(TargetSpeed[i] >-10 && TargetSpeed[i] < 10)    Motor_SetSpeed(i,0);
        else 
        {
            if (TargetSpeed[i] < 0) {

                if(PID_Flag[i] == 1) 
                {
                    Motor_SetSpeed(i,(TargetSpeed[i]/2-100)*4.5);
                    PID_Flag[i] = 0;
                }
                else Motor_SetSpeed(i,(PIDupdate(&SpeedPID[i],RealSpeed[i])-100)*4.5);
 
            }
            else {           
                if(PID_Flag[i] == 1) 
                {
                    Motor_SetSpeed(i,(TargetSpeed[i]/2+100)*4.5);
                    PID_Flag[i] = 0;
                }
                else Motor_SetSpeed(i,(PIDupdate(&SpeedPID[i],RealSpeed[i])+100)*4.5);
            }
        }
    }
}