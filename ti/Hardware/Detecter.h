#ifndef __Detecter_H
#define __Detecter_H

typedef struct{
	GPIO_Regs* gpio;  // GPIO端口
    uint32_t GPIO_Pin;    // GPIO引脚
} SensorPin;

extern uint8_t Run_state;
extern uint8_t pre_state;

void Detecter_Init(void);
int16_t Detecter_ToBinary(void);
void line_tracking_Binary(uint8_t state,int16_t Speed);


#endif