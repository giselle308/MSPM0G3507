// 该文件用于实现编码器的功能
// 该文件包含编码器的相关函数和变量定义
#include "ti_msp_dl_config.h"
#include "ENCODER.h"
/*编码器初始化*/
int32_t encoder_value1_temp,encoder_value2_temp, encoder_value1,encoder_value2 = 0; // 初始化编码器值
void ENCODEAR_init(void) 
{
    NVIC_ClearPendingIRQ(ENCODER_GPIOA_INT_IRQN); // 清除中断挂起标志
    NVIC_ClearPendingIRQ(ENCODER_GPIOB_INT_IRQN);
    NVIC_EnableIRQ(ENCODER_GPIOA_INT_IRQN); // 使能GPIOA中断
    NVIC_EnableIRQ(ENCODER_GPIOB_INT_IRQN); // 使能GPIO
}


//编码器数据更新
int32_t get_encoder_valueleft(void)
{
    return encoder_value1; // 返回当前编码器值
}
int32_t get_encoder_valueright(void)
{
    return encoder_value2;
}
void encoderleft_update(void)
{
    encoder_value1= encoder_value1_temp*10; // 更新编码器值
    encoder_value1_temp = 0; // 清除临时计数值
}
void encoderright_update(void)
{
    encoder_value2=encoder_value2_temp*10;
    encoder_value2_temp=0;
}
//请间隔一定时间更新

void GROUP1_IRQHandler(void)
{
    uint32_t gpio_status1;
    uint32_t gpio_status2a, gpio_status2b;

	//获取中断信号情况
    gpio_status1 = DL_GPIO_getEnabledInterruptStatus(GPIOA, ENCODER_E1A_PIN | ENCODER_E1B_PIN);
    gpio_status2a = DL_GPIO_getEnabledInterruptStatus(ENCODER_E2A_PORT, ENCODER_E2A_PIN );
    gpio_status2b = DL_GPIO_getEnabledInterruptStatus(ENCODER_E2B_PORT, ENCODER_E2B_PIN );
    // 处理E1A和E1B的中断
	if((gpio_status1 & ENCODER_E1A_PIN) == ENCODER_E1A_PIN)
	{
        if(!DL_GPIO_readPins(GPIOA, ENCODER_E1B_PIN))
        {
            
            encoder_value1_temp--;
        }
        else
        {
            encoder_value1_temp++;
        }
    }
        else if((gpio_status1 & ENCODER_E1B_PIN)== ENCODER_E1B_PIN)
        {
            if(!DL_GPIO_readPins(GPIOA, ENCODER_E1A_PIN))
            {
                encoder_value1_temp++;
            }
            else
            {
                encoder_value1_temp--;
            }
        }

    //处理E2B与E2A的中断
    if((gpio_status2a&ENCODER_E2A_PIN)==ENCODER_E2A_PIN)
    {
        if(!DL_GPIO_readPins(ENCODER_E2B_PORT,ENCODER_E2B_PIN))
        {
            encoder_value2_temp++;
        }
        else
        {
            encoder_value2_temp--;
        }
    }
    else if((gpio_status2b&ENCODER_E2B_PIN)==ENCODER_E2B_PIN)
    {
        if(!DL_GPIO_readPins(ENCODER_E2A_PORT,ENCODER_E2A_PIN))
        {
            encoder_value2_temp--;
        }
        else
        {
            encoder_value2_temp++;
        }
    }
    // 清除中断标志
    DL_GPIO_clearInterruptStatus(GPIOA, ENCODER_E1A_PIN | ENCODER_E1B_PIN);
    DL_GPIO_clearInterruptStatus(ENCODER_E2A_PORT,ENCODER_E2A_PIN);
    DL_GPIO_clearInterruptStatus(ENCODER_E2B_PORT,ENCODER_E2B_PIN);
}

/*******************************************************
函数功能：计算编码器转速 (RPM) 
入口参数：encoder_count - 编码器计数值
         sample_time_ms - 采样时间间隔(毫秒)
返回  值：转速值(RPM)
说明：基于2倍频解码和13线编码器计算转速，30减速比
***********************************************************/
float Calculate_Motor_RPM(int encoder_count, int sample_time_ms) 
{
	//更换电机需修改此处参数
    const int ENCODER_LINES = 13;        // 编码器线数 (每转13个脉冲)
    const int MULTIPLY_FACTOR = 2;       // 2倍频系数 (只检测上升沿)
    const int GEAR_RATIO = 30;           // 减速比 30:1
    // 计算每转的脉冲数 = 线数 × 倍频系数
    int pulses_per_revolution = ENCODER_LINES * MULTIPLY_FACTOR; // 13 × 2 = 26
    
    // 电机轴转速计算公式：RPM = (脉冲计数 × 60000) / (每转脉冲数 × 采样时间ms)
    // 60000 = 60秒 × 1000毫秒，用于单位转换
    float motor_rpm = (float)encoder_count * 60000.0f / (pulses_per_revolution * sample_time_ms);
    
    return motor_rpm/GEAR_RATIO;//电机转速除以减速比得到输出轴的转速
}
