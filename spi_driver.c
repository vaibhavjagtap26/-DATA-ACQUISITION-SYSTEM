/*
 * spi_driver.c
 *
 *  Created on: Dec 30, 2025
 *      Author: Vaibhav
 */
#include "spi_driver.h"

extern SPI_HandleTypeDef hspi1;

void SPI_WriteRead(uint8_t *txData, uint8_t *rxData, uint16_t size)
{
    HAL_SPI_TransmitReceive(&hspi1, txData, rxData, size, HAL_MAX_DELAY);
}

