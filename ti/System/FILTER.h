#ifndef __FILTER_H
#define __FILTER_H

typedef struct {
	float x_now;
	float x_last;
	float P_now;
	float P_last;
	float Q;  // 过程噪声协方差
	float R;   // 观测噪声协方差
	float K;
}Filter_TypeDef;

void Filter_Init(Filter_TypeDef *kf, float Q, float R);
float Filter_Update(Filter_TypeDef *kf, float v, float z, float dt);  

#endif
