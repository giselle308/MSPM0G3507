#ifndef __PID_H__
#define __PID_H__

#include <stdint.h>

// PID参数与变量声明
extern const int32_t Kp, Ki, Kd;
extern int16_t Target_left, Target_right;
extern int16_t Actual_left, Actual_right;
extern int32_t out_left, out_right;

// PID速度环计算函数
void pid_speed_calc(void);

// 速度环主控制函数（定时器中断中调用）
void speed_control(void);

#endif