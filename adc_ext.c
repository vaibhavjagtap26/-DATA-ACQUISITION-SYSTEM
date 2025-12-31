/*
 * adc_ext.c
 *
 *  Created on: Dec 30, 2025
 *      Author: Vaibhav
 */
#include "adc_ext.h"
#include "spi_driver.h"

#define CS_PIN   GPIO_PIN_0
#define CS_PORT  GPIOB

void ADC_Init(void) {
    HAL_GPIO_WritePin(CS_PORT, CS_PIN, GPIO_PIN_SET); // CS HIGH
}

uint16_t ADC_ReadChannel(uint8_t channel) {
    uint8_t tx[3] = {0};
    uint8_t rx[3] = {0};

    // MCP3008: Start bit + single-ended + channel
    tx[0] = 0x01;                         // Start bit
    tx[1] = (0x08 | channel) << 4;        // Single-ended + channel
    tx[2] = 0x00;

    HAL_GPIO_WritePin(CS_PORT, CS_PIN, GPIO_PIN_RESET); // CS LOW
    SPI_WriteRead(tx, rx, 3);
    HAL_GPIO_WritePin(CS_PORT, CS_PIN, GPIO_PIN_SET);   // CS HIGH

    uint16_t value = ((rx[1] & 0x03) << 8) | rx[2];
    return value;
}


