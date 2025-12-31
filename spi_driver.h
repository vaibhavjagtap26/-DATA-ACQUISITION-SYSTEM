/*
 * spi_driver.h
 *
 *  Created on: Dec 30, 2025
 *      Author: Vaibhav
 */

#ifndef INC_SPI_DRIVER_H_
#define INC_SPI_DRIVER_H_

#include "stm32f1xx_hal.h"

void SPI_WriteRead(uint8_t *txData, uint8_t *rxData, uint16_t size);

#endif /* INC_SPI_DRIVER_H_ */
