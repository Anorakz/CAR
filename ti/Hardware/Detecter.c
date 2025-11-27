#include "ti/devices/msp/m0p/mspm0g350x.h"
#include "ti_msp_dl_config.h"
#include <stdarg.h>
#include <stdio.h>
#include "ti/System/Other.h"
#include "Detecter.h"
#include "Control.h"

#define Sensor_Num 7
uint8_t Run_state = 0;
enum{R3 = 0,R2,R1,M,L1,L2,L3}Sensor;
uint8_t weight[7] = {-3,-2,-1,0,1,2,3}; 
enum{stright = 0,stop}Run_state;

// 浼犳劅鍣ㄥ紩鑴氶厤缃?
SensorPin sensorPins[Sensor_Num] = {
    {GPIOB ,Detecter_L3_PIN},
    {GPIOA ,Detecter_L2_PIN},
    {GPIOA ,Detecter_L1_PIN},
    {GPIOB ,Detecter_M_PIN},
    {GPIOB ,Detecter_R1_PIN},
	{GPIOB ,Detecter_R2_PIN},
	{GPIOB ,Detecter_R3_PIN},
};

void Detecter_Init()
{
	DL_GPIO_initDigitalInputFeatures(
    Detecter_R3_IOMUX,               // 姣斿 P1.0
    DL_GPIO_INVERSION_DISABLE,   // 涓嶅弽鐩?
    DL_GPIO_RESISTOR_PULL_DOWN,     // 涓婃媺
    DL_GPIO_HYSTERESIS_ENABLE,   // 鍚敤杩熸粸
    DL_GPIO_WAKEUP_DISABLE       // 涓嶇敤浜庡敜閱?
	);
		DL_GPIO_initDigitalInputFeatures(
    Detecter_R2_IOMUX,               // 姣斿 P1.0
    DL_GPIO_INVERSION_DISABLE,   // 涓嶅弽鐩?
    DL_GPIO_RESISTOR_PULL_DOWN,     // 涓婃媺
    DL_GPIO_HYSTERESIS_ENABLE,   // 鍚敤杩熸粸
    DL_GPIO_WAKEUP_DISABLE       // 涓嶇敤浜庡敜閱?
	);
		DL_GPIO_initDigitalInputFeatures(
    Detecter_R1_IOMUX,               // 姣斿 P1.0
    DL_GPIO_INVERSION_DISABLE,   // 涓嶅弽鐩?
    DL_GPIO_RESISTOR_PULL_DOWN,     // 涓婃媺
    DL_GPIO_HYSTERESIS_ENABLE,   // 鍚敤杩熸粸
    DL_GPIO_WAKEUP_DISABLE       // 涓嶇敤浜庡敜閱?
	);
		DL_GPIO_initDigitalInputFeatures(
    Detecter_M_IOMUX,               // 姣斿 P1.0
    DL_GPIO_INVERSION_DISABLE,   // 涓嶅弽鐩?
    DL_GPIO_RESISTOR_PULL_DOWN,     // 涓婃媺
    DL_GPIO_HYSTERESIS_ENABLE,   // 鍚敤杩熸粸
    DL_GPIO_WAKEUP_DISABLE       // 涓嶇敤浜庡敜閱?
	);
		DL_GPIO_initDigitalInputFeatures(
    Detecter_L1_IOMUX,               // 姣斿 P1.0
    DL_GPIO_INVERSION_DISABLE,   // 涓嶅弽鐩?
    DL_GPIO_RESISTOR_PULL_DOWN,     // 涓婃媺
    DL_GPIO_HYSTERESIS_ENABLE,   // 鍚敤杩熸粸
    DL_GPIO_WAKEUP_DISABLE       // 涓嶇敤浜庡敜閱?
	);
		DL_GPIO_initDigitalInputFeatures(
    Detecter_L2_IOMUX,               // 姣斿 P1.0
    DL_GPIO_INVERSION_DISABLE,   // 涓嶅弽鐩?
    DL_GPIO_RESISTOR_PULL_DOWN,     // 涓婃媺
    DL_GPIO_HYSTERESIS_ENABLE,   // 鍚敤杩熸粸
    DL_GPIO_WAKEUP_DISABLE       // 涓嶇敤浜庡敜閱?
	);
		DL_GPIO_initDigitalInputFeatures(
    Detecter_L3_IOMUX,               // 姣斿 P1.0
    DL_GPIO_INVERSION_DISABLE,   // 涓嶅弽鐩?
    DL_GPIO_RESISTOR_PULL_DOWN,     // 涓婃媺
    DL_GPIO_HYSTERESIS_ENABLE,   // 鍚敤杩熸粸
    DL_GPIO_WAKEUP_DISABLE       // 涓嶇敤浜庡敜閱?
	);
}

static uint8_t Detecter_GetState(uint8_t index)
{
	if(index >=Sensor_Num) return 0;
	
	if((DL_GPIO_readPins(sensorPins[index].gpio,sensorPins[index].GPIO_Pin) & sensorPins[index].GPIO_Pin) ? 1 : 0)
		return 1;
	else 
		return 0;
}

int16_t Detecter_ToBinary(void)
{
	uint16_t BinaryValue = 0;
	uint8_t i;
	for(i = 0; i < Sensor_Num; i++)
	{
		if(Detecter_GetState(i))BinaryValue |= (Detecter_GetState(i)<<(Sensor_Num - 1 - i));
		else BinaryValue &= ~(Detecter_GetState(i)<<(Sensor_Num - 1 - i));
	}
	return BinaryValue;
}

void line_tracking_Binary(uint8_t state,int16_t Speed)
{
	if (state == 8) {
		Run_state = 0;
		for (int i = 0; i < 4; i++) {
			TargetSpeed[i] = Speed;
		}
	}
	else if (state == 0 || state == 127){
		switch (Run_state) {
			case 0:
				TargetSpeed[2] = Speed - 30;
				TargetSpeed[0] = Speed + 20;
				TargetSpeed[3] = Speed - 30;
				TargetSpeed[1] = Speed + 20;
				break;
			case 1:
				TargetSpeed[2] = -100;
				TargetSpeed[0] = 100;
				TargetSpeed[3] = -100;
				TargetSpeed[1] = 100;
			default:break;
		}


	}
	else if(state < 15){//鍙宠浆
		if(state < 7)
		{
			if(state <3) 	
			{
				TargetSpeed[2] = Speed + 50;
				TargetSpeed[0] = Speed - 60;
				TargetSpeed[3] = Speed + 50;
				TargetSpeed[1] = Speed - 60;
			}
			else            
			{
				TargetSpeed[2] = Speed + 20;
				TargetSpeed[0] = Speed - 30;
				TargetSpeed[3] = Speed + 20;
				TargetSpeed[1] = Speed - 30;
			}
		}
		else if(state < 15)
		{
			Run_state = 0;
			if(state < 14)
			{
				TargetSpeed[2] = Speed + 10;
				TargetSpeed[0] = Speed - 15;
				TargetSpeed[3] = Speed + 10;
				TargetSpeed[1] = Speed - 15;
			}
			else 
			{
				TargetSpeed[2] = Speed + 15;
				TargetSpeed[0] = Speed - 20;
				TargetSpeed[3] = Speed + 15;
				TargetSpeed[1] = Speed - 20;
			}
		}
		else 
		{
			TargetSpeed[2] = Speed + 20;
			TargetSpeed[0] = Speed - 30;
			TargetSpeed[3] = Speed + 20;
			TargetSpeed[1] = Speed - 30;
		}
	}
	else if (state <31) {
		if(state == 28)	
		{
			Run_state = 0;
			TargetSpeed[2] = Speed;
			TargetSpeed[0] = Speed;
			TargetSpeed[3] = Speed;
			TargetSpeed[1] = Speed;
		}
		else if(state < 24)
		{
			Run_state = 0;
			TargetSpeed[2] = Speed - 30;
			TargetSpeed[0] = Speed + 30;
			TargetSpeed[3] = Speed - 30;
			TargetSpeed[1] = Speed + 30;
		}
		else 
		{
			Run_state = 0;
			TargetSpeed[2] = Speed - 20;
			TargetSpeed[0] = Speed + 20;
			TargetSpeed[3] = Speed - 20;
			TargetSpeed[1] = Speed + 20;		
		}
	}
	else if(state == 31)
	{//鍙宠浆鐩磋寮?
		TargetSpeed[2] = Speed - 40;
		TargetSpeed[0] = Speed + 40;
		TargetSpeed[3] = Speed - 40;
		TargetSpeed[1] = Speed + 40;	
	}
	else 
	{//宸﹁浆
		if (state < 120) 
		{
			if (state > 48) 
			{
				if (state == 96) {
					Run_state = 1;
					TargetSpeed[2] = -150;
					TargetSpeed[0] = 150;
					TargetSpeed[3] = -150;
					TargetSpeed[1] = 150;
				}
				else if (state > 56) 
				{
					TargetSpeed[2] = Speed - 60;
					TargetSpeed[0] = Speed + 50;
					TargetSpeed[3] = Speed - 60;
					TargetSpeed[1] = Speed + 50;
				}
				else  
				{
					TargetSpeed[2] = Speed - 70;
					TargetSpeed[0] = Speed + 60;
					TargetSpeed[3] = Speed - 70;
					TargetSpeed[1] = Speed + 60;
				}
			}
			else 
			{
				Run_state = 1;
				TargetSpeed[2] = -150;
				TargetSpeed[0] = 150;
				TargetSpeed[3] = -150;
				TargetSpeed[1] = 150;

				// TargetSpeed[2] = Speed - 50;
				// TargetSpeed[0] = Speed + 40;
				// TargetSpeed[2] = Speed - 50;
				// TargetSpeed[1] = Speed + 40;
			}
		}
		else
		{
			Run_state = 1;
			TargetSpeed[2] = -150;
			TargetSpeed[0] = 150;
			TargetSpeed[3] = -150;
			TargetSpeed[1] = 150;
			// TargetSpeed[2] = Speed - 50;
			// TargetSpeed[0] = Speed + 40;
			// TargetSpeed[2] = Speed - 50;
			// TargetSpeed[1] = Speed + 40;
		}
	}
	

}