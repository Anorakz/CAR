#include "FILTER.h"

// 初始化卡尔曼滤波器
void Filter_Init(Filter_TypeDef *kf, float Q, float R)
{
    kf->Q = Q;
    kf->R = R;
	kf->P_last = 1;	
}

// 卡尔曼滤波更新
float Filter_Update(Filter_TypeDef *kf, float v, float z, float dt) 
{
	float x_now = kf->x_last - v * dt;  // 预测状态
    kf->P_now = kf->P_last + kf->Q;  // 预测误差协方差

    // 更新阶段
    kf->K = kf->P_now / (kf->P_now + kf->R);  // 计算卡尔曼增益
    x_now = x_now + kf->K * (z - x_now);  // 更新状态估计
    kf->P_now = kf->K * kf->P_now;  // 更新误差协方差

    // 更新上一时刻的值
    kf->x_last = x_now;
    kf->P_last = kf->P_now;

    return x_now;  // 返回当前时刻的状态估计值
}
