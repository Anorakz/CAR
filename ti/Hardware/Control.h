#ifndef __CONTROL_H
#define __CONTROL_H

extern float TargetSpeed[4]; 
extern float RealSpeed[4];
#define Speed_Constant_1 667//1m/s的占空比
#define Speed_Constant_2 8	//1m/s的编码器值
void Control_Init(void);
void Control_Data_Progress(void);
void Control_Set_Speed_normal(void);
void Control_Set_Speed_pid(void);

#endif
