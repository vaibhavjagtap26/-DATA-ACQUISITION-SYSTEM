/*
 * rtc_driver.h
 *
 *  Created on: Dec 30, 2025
 *      Author: Vaibhav
 */

#ifndef INC_RTC_DRIVER_H_
#define INC_RTC_DRIVER_H_

#include "stm32f1xx_hal.h"

typedef struct {
    uint8_t seconds;
    uint8_t minutes;
    uint8_t hours;
    uint8_t date;
    uint8_t month;
    uint8_t year;
} RTC_TimeDate;

void RTC_Init(void);
void RTC_GetTimeDate(RTC_TimeDate *rtc);


#endif /* INC_RTC_DRIVER_H_ */
