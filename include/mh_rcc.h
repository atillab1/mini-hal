/*
 * mh_rcc.h
 *
 *  Created on: Dec 10, 2026
 *      Author: atill
 */

#ifndef MH_RCC_H_
#define MH_RCC_H_

#include <stdint.h>
#include <stddef.h>

/* RCC register map: RM0090 Rev 21, 7.3.24, s.267-269 */
typedef struct {
	volatile uint32_t CR;           /* 0x00 */
	volatile uint32_t PLLCFGR;      /* 0x04 */
	volatile uint32_t CFGR;         /* 0x08 */
	volatile uint32_t CIR;          /* 0x0C */
	volatile uint32_t AHB1RSTR;     /* 0x10 */
	volatile uint32_t AHB2RSTR;     /* 0x14 */
	volatile uint32_t AHB3RSTR;     /* 0x18 */
	uint32_t          RESERVED0;    /* 0x1C */
	volatile uint32_t APB1RSTR;     /* 0x20 */
	volatile uint32_t APB2RSTR;     /* 0x24 */
	uint32_t          RESERVED1[2]; /* 0x28-0x2C */
	volatile uint32_t AHB1ENR;      /* 0x30 */
	volatile uint32_t AHB2ENR;      /* 0x34 */
	volatile uint32_t AHB3ENR;      /* 0x38 */
	uint32_t          RESERVED2;    /* 0x3C */
	volatile uint32_t APB1ENR;      /* 0x40 */
	volatile uint32_t APB2ENR;      /* 0x44 */
} rcc_regs_t;

#define RCC ((rcc_regs_t *)0x40023800)

/* Derleme aninda offset kontrolu: yanlissa build hata verir */
_Static_assert(offsetof(rcc_regs_t, AHB1ENR) == 0x30, "AHB1ENR offset yanlis");
_Static_assert(offsetof(rcc_regs_t, APB2ENR) == 0x44, "APB2ENR offset yanlis");

#endif /* MH_RCC_H_ */
