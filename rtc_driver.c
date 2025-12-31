/*
 * rtc_driver.c
 *
 *  Created on: Dec 30, 2025
 *      Author: Vaibhav
 */

#include "rtc_driver.h"
#include "i2c_driver.h"   // optional if you want separate I2C API

extern I2C_HandleTypeDef hi2c1;
#define RTC_ADDRESS 0x68<<1   // DS3231 address

// Convert BCD to decimal
uint8_t BCD2DEC(uint8_t val) {
    return ((val>>4)*10 + (val & 0x0F));
}

void RTC_Init(void) {
    // Nothing much for DS3231, already powered
}

void RTC_GetTimeDate(RTC_TimeDate *rtc) {
    uint8_t buf[7];
    HAL_I2C_Mem_Read(&hi2c1, RTC_ADDRESS, 0x00, I2C_MEMADD_SIZE_8BIT, buf, 7, HAL_MAX_DELAY);

    rtc->seconds = BCD2DEC(buf[0]);
    rtc->minutes = BCD2DEC(buf[1]);
    rtc->hours   = BCD2DEC(buf[2]);
    rtc->date    = BCD2DEC(buf[4]);
    rtc->month   = BCD2DEC(buf[5]);
    rtc->year    = BCD2DEC(buf[6]);
}

