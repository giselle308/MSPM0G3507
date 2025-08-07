#include "ti_msp_dl_config.h"
#include "ENCODER.h"
#include "TIMER.h"
#include "pwm.h"
#include <stdint.h>
#include "pid.h"

// 定时器初始化
void timer_init(void)
{
    NVIC_ClearPendingIRQ(TIMER_TICK1_INST_INT_IRQN);
    NVIC_EnableIRQ(TIMER_TICK1_INST_INT_IRQN);

}

// 定时器中断处理函数
void TIMER_TICK1_INST_IRQHandler(void)
{
    if (DL_Timer_getPendingInterrupt(TIMER_TICK1_INST) == DL_TIMER_IIDX_ZERO)
    {
        
			//speed_control();
    }
}
