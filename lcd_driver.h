/*
 * lcd_driver.h
 *
 *  Created on: Dec 30, 2025
 *      Author: Vaibhav
 */

#ifndef INC_LCD_DRIVER_H_
#define INC_LCD_DRIVER_H_
#include "stm32f1xx_hal.h"

void LCD_Init(void);
void LCD_SendCommand(uint8_t cmd);
void LCD_SendData(uint8_t data);
void LCD_SendString(char *str);
void LCD_SetCursor(uint8_t row, uint8_t col);
void LCD_Clear(void);


#endif /* INC_LCD_DRIVER_H_ */
