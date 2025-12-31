/*
 * lcd_driver.c
 *
 *  Created on: Dec 30, 2025
 *      Author: Vaibhav
 */
#include "lcd_driver.h"
#include "delay.h"

// Pin definitions
#define RS_PIN GPIO_PIN_8
#define RS_PORT GPIOA
#define EN_PIN GPIO_PIN_9
#define EN_PORT GPIOA

#define D4_PIN GPIO_PIN_0
#define D5_PIN GPIO_PIN_1
#define D6_PIN GPIO_PIN_2
#define D7_PIN GPIO_PIN_3
#define D_PORT GPIOA

#define LCD_DELAY 1

// Low-level functions
static void LCD_EnablePulse(void)
{
    HAL_GPIO_WritePin(EN_PORT, EN_PIN, GPIO_PIN_SET);
    HAL_Delay(LCD_DELAY);
    HAL_GPIO_WritePin(EN_PORT, EN_PIN, GPIO_PIN_RESET);
    HAL_Delay(LCD_DELAY);
}

static void LCD_Send4Bit(uint8_t data)
{
    HAL_GPIO_WritePin(D_PORT, D4_PIN, (data & 0x01) ? GPIO_PIN_SET : GPIO_PIN_RESET);
    HAL_GPIO_WritePin(D_PORT, D5_PIN, (data & 0x02) ? GPIO_PIN_SET : GPIO_PIN_RESET);
    HAL_GPIO_WritePin(D_PORT, D6_PIN, (data & 0x04) ? GPIO_PIN_SET : GPIO_PIN_RESET);
    HAL_GPIO_WritePin(D_PORT, D7_PIN, (data & 0x08) ? GPIO_PIN_SET : GPIO_PIN_RESET);
    LCD_EnablePulse();
}

// High-level functions
void LCD_SendCommand(uint8_t cmd)
{
    HAL_GPIO_WritePin(RS_PORT, RS_PIN, GPIO_PIN_RESET);
    LCD_Send4Bit(cmd >> 4);
    LCD_Send4Bit(cmd & 0x0F);
}

void LCD_SendData(uint8_t data)
{
    HAL_GPIO_WritePin(RS_PORT, RS_PIN, GPIO_PIN_SET);
    LCD_Send4Bit(data >> 4);
    LCD_Send4Bit(data & 0x0F);
}

void LCD_Init(void)
{
    HAL_Delay(20);
    LCD_SendCommand(0x02); // 4-bit mode
    LCD_SendCommand(0x28); // 2 line, 5x7 font
    LCD_SendCommand(0x0C); // Display ON, Cursor OFF
    LCD_SendCommand(0x06); // Increment cursor
    LCD_Clear();
}

void LCD_SendString(char *str)
{
    while(*str) {
        LCD_SendData(*str++);
    }
}

void LCD_SetCursor(uint8_t row, uint8_t col)
{
    uint8_t addr = (row == 0 ? 0x80 : 0xC0) + col;
    LCD_SendCommand(addr);
}

void LCD_Clear(void)
{
    LCD_SendCommand(0x01);
    HAL_Delay(2);
}


