/*
 * mh_gpio.h
 *
 *  Created on: Dec 10, 2026
 *      Author: atill
 */

#ifndef MH_GPIO_H_
#define MH_GPIO_H_

#include <stdint.h>

typedef struct {
	volatile uint32_t MODER; /* 0x00 */

	volatile uint32_t OTYPER; /* 0x04 */

	volatile uint32_t OSPEEDR; /* 0x08 */

	volatile uint32_t PUPDR; /* 0x0C */

	volatile uint32_t IDR; /* 0x10 */

	volatile uint32_t ODR; /* 0x14 */

	volatile uint32_t BSRR; /* 0x18 */

	volatile uint32_t LCKR; /* 0x1C */

	volatile uint32_t AFRL; /* 0x20 */

	volatile uint32_t AFRH; /* 0x24 */

} gpio_regs_t;

#define GPIOD 		((gpio_regs_t *)0x40020C00)
#define GPIOA       ((gpio_regs_t *)0x40020000)


#endif /* MH_GPIO_H_ */
