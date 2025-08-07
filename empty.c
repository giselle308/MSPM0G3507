// #include "ti_msp_dl_config.h"
// #include "OLED.h"
// #include "pwm.h"
// #include "gray.h"
// #include "stdio.h"
// #include "key.h"
// #include "bmp.h"
// uint8_t KeyNum; // Initialize key number
// int main(void) 
// {
//	 NVIC_ClearPendingIRQ(TIMER_0_INST_INT_IRQN );
//	  NVIC_EnableIRQ(TIMER_0_INST_INT_IRQN );
//     SYSCFG_DL_init();
//     OLED_Init();
//uint8_t t=' ';
//     while(1)	
//     {
//   OLED_ShowString(0, 0, "TT:", 16, 1);
//    OLED_ShowNum(48,16,target_flag,2,16,1);
//    OLED_Refresh();
//	Motor_Stop();
//    turns_set();
//	
//	if(flag<target_flag)
//	{
//      sensor_update();
//      track_line();
//	}
//    
//     }
// }

#include "ti_msp_dl_config.h"
#include "oled.h"
#include "bmp.h"
#include "key.h"
#include "menu.h"
#include "gray.h"
uint16_t menu_nuo = 0; // Initialize menu number

int main(void)
{
	SYSCFG_DL_init();
  NVIC_ClearPendingIRQ(TIMER_0_INST_INT_IRQN );
  NVIC_EnableIRQ(TIMER_0_INST_INT_IRQN );
  
  uint8_t t=' ';

  OLED_Init();
  while(1)
  {
		
    menu_nuo=menu();
    if(menu_nuo==1) menu_vision();
  }
}
 void TIMER_0_INST_IRQHandler(void)
 {
   if(DL_Timer_getPendingInterrupt(TIMER_0_INST) == DL_TIMER_IIDX_ZERO)
   {
     Key_Tick(); // Check key state every 20ms
   }
 }