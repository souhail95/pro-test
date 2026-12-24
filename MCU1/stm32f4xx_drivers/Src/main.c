/*
 * 001led_toggle.c
 *
 *  Created on: Feb 1, 2019
 *      Author: admin
 */

#include <stdio.h>
#include <stdint.h>

#include "stm32f407xx.h"
#include "stm32f407xx_gpio_driver.h"


int main(void)
{

	return 0;
}

void EXTI0_IRQHandler(void)
{
	GPIO_IRQHandling(0);
}
