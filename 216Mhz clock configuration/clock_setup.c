#include "stm32f7XX.h"
#include "clock_setup.h"
/* sysclk is 216Mhz
 * HCLK is 216Mhz
 * AHB is 216Mhz
 * APB1 peripheral clock is 54Mhz and timer clocks are 108Mhz
 * APB2 peripheral clock is 108Mhz and timer clock is 216Mhz
 *
 * */
void clock_216()
{
	//Enable caching
	SCB_EnableICache ();
	SCB_EnableDCache ();
	FLASH->ACR = (FLASH->ACR & ~FLASH_ACR_LATENCY) | FLASH_ACR_LATENCY_7WS; //set flash latency to 7 wait states

	RCC->APB1ENR |= RCC_APB1ENR_PWREN; //enable clock to power module
	RCC->CR |= RCC_CR_HSEBYP; //enable bypass because the nucleo F7 board uses STLINK 8Mhz for Ext clock
	RCC->CR |= RCC_CR_HSEON; //turn on HSE

	while(!(RCC->CR & RCC_CR_HSERDY));	//wait for HSE to be ready

	RCC->CR |= RCC_CR_HSION; //turn on HSI

	while(!(RCC->CR & RCC_CR_HSIRDY));	//wait for HSI to be ready

	RCC->CFGR &= ~(RCC_CFGR_SW); //clear this bit
	RCC->CFGR |= RCC_CFGR_SW_HSI; //set HSI as system clock

	RCC->CR &= ~(RCC_CR_PLLON);	//turn off PLL
	while(RCC->CR & RCC_CR_PLLRDY); //check if PLL is off

	/*set the PLL prescalers, it must be done while the PLL is off*/
	RCC->PLLCFGR = 0;
	RCC->PLLCFGR |= (RCC_PLLCFGR_PLLSRC_HSE);	//set PLL clock source to HSE 8Mhz

	RCC->PLLCFGR |= 0X09U << RCC_PLLCFGR_PLLQ_Pos;	//pescaler set to 9, N/M * 8Mhz / P -> sysclk 216Mhz
	RCC->PLLCFGR &=  ~RCC_PLLCFGR_PLLP;	//Prescaler to 2
	RCC->PLLCFGR |= 0XD8U << RCC_PLLCFGR_PLLN_Pos;	//prescaler set to 216
	RCC->PLLCFGR |= 0X04U << RCC_PLLCFGR_PLLM_Pos;	//prescaler set to 4,


	PWR->CR1 |=PWR_CR1_VOS_0 | PWR_CR1_VOS_1; //enable voltage scale 1, do this before turning on PLL

	RCC->CR |= (RCC_CR_PLLON);	//turn on PLL
	while(!(RCC->CR & RCC_CR_PLLRDY)); //check if PLL is on

	while (!(PWR->CSR1 & PWR_CSR1_VOSRDY));	//VOS becomes ready only when you turn on PLL

	PWR->CR1 |= PWR_CR1_ODEN; //over drive enable
	while(!(PWR->CSR1 & PWR_CSR1_ODRDY));	//wait till the overdrive is ready

	PWR->CR1 |= PWR_CR1_ODSWEN;	//enable overdrive switching
	while(!(PWR->CSR1 & PWR_CSR1_ODSWRDY));	//wait till the overdrive switching is ready

	/*set the peripheral prescalers*/
	RCC->CFGR &= ~(RCC_CFGR_HPRE);	//zero these bits
	RCC->CFGR &= ~(RCC_CFGR_PPRE2); //zero these bits
	RCC->CFGR &= ~(RCC_CFGR_PPRE1); //zero these bits

	RCC->CFGR |= RCC_CFGR_HPRE_DIV1;  	//AHB prescaler to 1, HCLK to 216Mhz
	RCC->CFGR |= RCC_CFGR_PPRE2_DIV2; 	//APB2 clock to 108Mhz
	RCC->CFGR |=  RCC_CFGR_PPRE1_DIV4;   //APB1 clock to 54Mhz

	while(!(RCC->CR & RCC_CR_PLLRDY)); //check if PLL is ready/locked


	RCC->CFGR = (RCC->CFGR & ~RCC_CFGR_SW) | RCC_CFGR_SW_PLL ; //PLL as system clock source
	while ((RCC->CFGR & RCC_CFGR_SWS) != RCC_CFGR_SWS_PLL); //make sure PLL is clock source


}
