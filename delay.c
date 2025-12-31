/*
 * delay.c
 *
 *  Created on: Dec 30, 2025
 *      Author: Vaibhav
 */

#include "delay.h"

void Delay_ms(uint32_t ms)
{
    HAL_Delay(ms);
}

