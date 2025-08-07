
#ifndef _ENCODER_H_
#define _ENCODER_H_

#include "ti_msp_dl_config.h"



void ENCODEAR_init(void);
void encoderleft_update(void);
void encoderright_update(void);
int32_t get_encoder_valueleft(void);   
int32_t get_encoder_valueright(void);
float Calculate_Motor_RPM(int encoder_count, int sample_time_ms); // 计算转速
#endif