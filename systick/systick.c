/*
 * systick.c
 *
 *  Created on: Dec 20, 2026
 *      Author: USER
 */

#include "systick.h"
void systick_init_1ms(uint32_t clock_frequency)
{
	SysTick->LOAD = (clock_frequency / 1000U) - 1U;
	SysTick->VAL  = 0U;
	SysTick->CTRL = SysTick_CTRL_CLKSOURCE_Msk | SysTick_CTRL_ENABLE_Msk;
}

void delay_ms(uint32_t ms)
{
	for (uint32_t i = 0U; i < ms; i++)
	{
		while ((SysTick->CTRL & SysTick_CTRL_COUNTFLAG_Msk) == 0U) {} //counter disable
	}
}
