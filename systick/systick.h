/*
 * systick.h
 *
 *  Created on: Dec 20, 2026
 *      Author: USER
 */

#ifndef SYSTICK_H_
#define SYSTICK_H_

#include<stm32f7xx.h>


void systick_init_1ms(uint32_t);
void delay_ms(uint32_t ms);


#endif /* SYSTICK_H_ */
