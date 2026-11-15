/*
 * systick.h
 *
 *  Created on: Feb 6, 2026
 *      Author: USER
 */

#ifndef SYSTICK_H_
#define SYSTICK_H_
#include <stdint.h>
#include "stm32f7xx.h"

void systick_msec_delay(uint32_t delay);

#endif /* SYSTICK_H_ */
