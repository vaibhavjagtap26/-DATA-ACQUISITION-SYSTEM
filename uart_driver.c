/*
 * uart_driver.c
 *
 *  Created on: Dec 30, 2025
 *      Author: Vaibhav
 */
#include <string.h>
#include "uart_driver.h"

extern UART_HandleTypeDef huart1;

void UART_SendString(char *str)
{
    HAL_UART_Transmit(&huart1,
                      (uint8_t *)str,
                      strlen(str),
                      HAL_MAX_DELAY);
}
