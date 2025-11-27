#ifndef __PID_H
#define __PID_H

typedef struct {
    float Kp;           // 比例系数
    float Ki;           // 积分系数
    float Kd;           // 微分系数
    float setpoint;     // 设定值
    float integral;     // 积分项
    float prev_error;   // 上一次误差
    float output;       // 输出值
	float prev_measurement;//上一次输入
} PID_TypeDef;

extern PID_TypeDef SpeedPID[4];

void PID_Init(PID_TypeDef *pid, float Kp, float Ki, float Kd);
float PIDupdate(PID_TypeDef *pid, float Speed);

#endif
