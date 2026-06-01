
#include "main.h"

	/* RCC AHB1ENR register
    volatile uint32_t *pClkCtrlReg = (uint32_t*)0x40023830;

    // GPIOA registers
    volatile uint32_t *pPortAModeReg = (uint32_t*)0x40020000;
    volatile uint32_t *pPortAOutReg  = (uint32_t*)0x40020014;
    volatile uint32_t *pPortAInReg = (uint32_t*)0x40020010;
    */

int main(void)
{
	RCC_AHB1ENR_t volatile *const pClkCtrlReg   = (RCC_AHB1ENR_t*) 0x40023830;
	GPIOx_MODE_t  volatile *const pPortAModeReg = (GPIOx_MODE_t*) 0x40020000;
	GPIOx_ODR_t   volatile *const pPortAOutReg  = (GPIOx_ODR_t*) 0x40020014;

	//1. enable the clock for GPIOA peripheral in the AHB1NER (set the 3rd bit position)
	pClkCtrlReg->gpioa_en = 1;

	//configure the mode of the IO pin as output
	pPortAModeReg->pin_5 = 1;

	while(1)
	{

		pPortAOutReg->pin_5 = 1;

		for(uint32_t i=0 ; i < 300000 ; i++);

		pPortAOutReg->pin_5 = 0;

		for(uint32_t i=0 ; i < 300000 ; i++);
	}
}
