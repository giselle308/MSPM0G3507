#include "ti_msp_dl_config.h"
#include "oled.h"
#include "key.h"
#include "menu.h"
#include "gray.h"
#include "pwm.h"
uint8_t KeyNum; // Initialize key number
uint8_t menu_flag=1;
int menu(void)
{
    
    OLED_ShowString(16,0,"task1",16,1);
    OLED_ShowString(16,16,"task2",16,1);
    OLED_ShowString(16,32,"task3",16,1);
    OLED_Refresh();
    while (1)
    {
        KeyNum= Key_GetNum(); // Get the key number
        if (KeyNum==2)
        {
            menu_flag++;
            if(menu_flag==3)
            {
                menu_flag=1;
            }
        }
        if(KeyNum==3)
        {
            OLED_Clear();
            return menu_flag;
        }

            switch (menu_flag)
            {
            case 1:
            {
                OLED_ShowString(4, 0,">", 16, 1);
                OLED_ShowString(4, 16," ", 16, 1);
                OLED_ShowString(4, 32," ", 16, 1);
                OLED_Refresh();
                
            }break;
            case 2:
            {
                OLED_ShowString(4, 0," ", 16, 1);
                OLED_ShowString(4, 16,">", 16, 1);
                OLED_ShowString(4, 32," ", 16, 1);
                OLED_Refresh();
            }break;
            case 3:
            {   
                OLED_ShowString(4, 0," ", 16, 1);
                OLED_ShowString(4, 16," ", 16, 1);
                OLED_ShowString(4, 32,">", 16, 1);
                OLED_Refresh();
            }break;

            }
        
    
    }
}
void menu_vision(void)
{
   
	
	while(1)
	{
    a= Key_GetNum(); // Get the key number
    OLED_ShowString(16, 0, "TT:", 16, 1);
    OLED_ShowNum(48,0,target_flag,2.,16,1);
	Motor_Stop();
    turns_set();
	
	if(flag<target_flag)
	{
      sensor_update();
      track_line();
	}
    OLED_Refresh();
}
    }
