#ifndef _pwm_H
#define _pwm_H
#include "stdint.h"
#define AIN1_OUT(X)  ( (X) ? (DL_GPIO_setPins(motor_AIN1_PORT,motor_AIN1_PIN)) : (DL_GPIO_clearPins(motor_AIN1_PORT,motor_AIN1_PIN)) )
#define AIN2_OUT(X)  ( (X) ? (DL_GPIO_setPins(motor_AIN2_PORT,motor_AIN2_PIN)) : (DL_GPIO_clearPins(motor_AIN2_PORT,motor_AIN2_PIN)) )

#define BIN1_OUT(X)  ( (X) ? (DL_GPIO_setPins(motor_BIN1_PORT,motor_BIN1_PIN)) : (DL_GPIO_clearPins(motor_BIN1_PORT,motor_BIN1_PIN)) )
#define BIN2_OUT(X)  ( (X) ? (DL_GPIO_setPins(motor_BIN2_PORT,motor_BIN2_PIN)) : (DL_GPIO_clearPins(motor_BIN2_PORT,motor_BIN2_PIN)) )


void Motor_Stop(void);
void AO_Control(uint8_t dir, uint32_t speed);
void BO_Control(uint8_t dir, uint32_t speed);

#endif