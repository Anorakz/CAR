#include <ti/driverlib/m0p/dl_interrupt.h>
#include "ti_msp_dl_config.h"
#include "ti/System/Delay.h"
#include "ti/System/Delay.h"
#include "ti/Hardware/Motor.h"
#include "ti/Hardware/Hall.h"
#include "ti/System/PID.h"
#include "ti/Hardware/Control.h"
#include "ti/Hardware/Detecter.h"
#include "ti/Hardware/Button.h"
#include "ti/Hardware/OLED.h"


int main(void) 
{
    SYSCFG_DL_init();
    Hall_Init();
    Control_Init();
    Detecter_Init();
    Button_Init();
    OLED_Init();
    OLED_ColorTurn(0);//0正常显示，1 反色显示
    OLED_DisplayTurn(0);//0正常显示 1 屏幕翻转显示
    OLED_Clear();
    OLED_ShowString(0,0,(uint8_t *)"Flag:",16,1);
    Flag = 0;
    uint8_t pre_state = 0;
    int count = 0;uint8_t count_Flag = 0;
    OLED_ShowNum(0,16,Flag,1,16,1);
    while (ButtonNum != 3) {
        OLED_Refresh();
        ButtonNum = 0;
        Button_GetNum();
        if(ButtonNum == 1)Flag+=4;
        else if (ButtonNum == 2)Flag = 0;
        OLED_ShowNum(0,16,Flag,2,16,1);
        Delay_ms(200);
    }
    while (1) 
    {
        // Control_Set_Speed_normal();
        while (Flag > 0) {
            line_tracking_Binary(Detecter_ToBinary(), 50);
            Control_Set_Speed_pid();
            if (Run_state == 1) {
                pre_state = 1;
                count_Flag = 1;
            }
            if (Run_state != 1 && pre_state ==1 && count > 90 && Flag > 1) {
                Flag -= 1;
                pre_state = 0;
                count = 0;
                count_Flag = 0;
            }
            else if(Run_state != 1 && pre_state ==1 && count > 40 && Flag == 1)
            {
                Flag -= 1;
                pre_state = 0;
                count = 0;
                count_Flag = 0;
            }
            if (count_Flag) {
                count++;
            }
            Delay_ms(20);
        }
        // else {
            TargetSpeed[0] = 0;
            TargetSpeed[1] = 0;
            TargetSpeed[2] = 0;
            TargetSpeed[3] = 0;
            Control_Set_Speed_pid();
        // }
    }
}