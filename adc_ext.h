/*
 * adc_ext.h
 *
 *  Created on: Dec 30, 2025
 *      Author: Vaibhav
 */

#ifndef INC_ADC_EXT_H_
#define INC_ADC_EXT_H_

#include "stm32f1xx_hal.h"

void ADC_Init(void);
uint16_t ADC_ReadChannel(uint8_t channel);  // 0-7 for MCP3008

#endif /* INC_ADC_EXT_H_ */
