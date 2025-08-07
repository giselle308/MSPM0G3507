#ifndef _UART_H
#define _UART_H
#include "ti_msp_dl_config.h"

void UART_0_INST_init(void);
void uart0_send_char(char ch);
void uart0_send_string(char* str);
#endif