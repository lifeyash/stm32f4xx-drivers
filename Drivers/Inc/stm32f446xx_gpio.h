/*
 * stm32f446xx_gpio.h
 *
 *  Created on: Jun 25, 2026
 *      Author: Yash Kasar
 */

#ifndef INC_STM32F446XX_GPIO_H_
#define INC_STM32F446XX_GPIO_H_

#include "stm32f446xx.h"

/* GPIO pin configuration structure */
typedef struct {
	uint8_t GPIO_PinNumber;      		/* Possible values from @GPIO_PIN_NUMBERS */
	uint8_t GPIO_PinMode;        		/* Possible values from @GPIO_PIN_MODES */
	uint8_t GPIO_PinSpeed;       		/* Possible values from @GPIO_PIN_SPEED */
	uint8_t GPIO_PinPuPdControl; 		/* Possible values from @GPIO_PIN_PUPD */
	uint8_t GPIO_PinOPType;      		/* Possible values from @GPIO_PIN_OP_TYPE */
	uint8_t GPIO_PinAltFuncMode;  		/* Possible values from @GPIO_PIN_ALT_FUN_MODE */
} GPIO_PinConfig_t;

/* GPIO handle structure */
typedef struct {
	GPIO_RegDef_t *pGPIOx;       		/* Pointer to hold the base address of the GPIO port to which the pin belongs */
	GPIO_PinConfig_t GPIO_PinConfig; 	/* GPIO pin configuration settings */
} GPIO_Handle_t;

/* @GPIO_PIN_MODES
 * GPIO Pin Mode macros 
 */
#define GPIO_MODE_IN      	0			/* GPIOx Input mode */
#define GPIO_MODE_OUT     	1			/* GPIOx Output mode */
#define GPIO_MODE_ALTFN   	2			/* GPIOx Alternate function mode */
#define GPIO_MODE_ANALOG  	3			/* GPIOx Analog mode */
#define GPIO_MODE_IT_FT   	4			/* GPIOx Interrupt on falling edge */
#define GPIO_MODE_IT_RT   	5			/* GPIOx Interrupt on rising edge */
#define GPIO_MODE_IT_RFT  	6			/* GPIOx Interrupt on rising and falling edges */

/* @GPIO_PIN_OP_TYPE
 * GPIO Output Type macros
 */
#define GPIO_OP_TYPE_PP   	0			/* GPIOx Push-pull output type */
#define GPIO_OP_TYPE_OD   	1			/* GPIOx Open-drain output type */

/* @GPIO_PIN_SPEED
 * GPIO Output Speed macros
 */
#define GPIO_SPEED_LOW    	0			/* GPIOx Low speed */
#define GPIO_SPEED_MEDIUM 	1			/* GPIOx Medium speed */
#define GPIO_SPEED_FAST   	2			/* GPIOx Fast speed */
#define GPIO_SPEED_HIGH 	3			/* GPIOx High speed */

/* @GPIO_PIN_PUPD
 * GPIO Pull-up/Pull-down macros
 */
#define GPIO_PU       		0			/* GPIOx Pull-up */
#define GPIO_PD       		1			/* GPIOx Pull-down */
#define GPIO_NO_PUPD  		2			/* GPIOx No pull-up/pull-down */

/* @GPIO_PIN_NUMBERS
 * GPIO Pin Number macros
 */
#define GPIO_PIN_NO_0     	0
#define GPIO_PIN_NO_1     	1
#define GPIO_PIN_NO_2     	2
#define GPIO_PIN_NO_3     	3
#define GPIO_PIN_NO_4     	4
#define GPIO_PIN_NO_5     	5
#define GPIO_PIN_NO_6     	6
#define GPIO_PIN_NO_7     	7
#define GPIO_PIN_NO_8     	8
#define GPIO_PIN_NO_9     	9
#define GPIO_PIN_NO_10    	10
#define GPIO_PIN_NO_11    	11
#define GPIO_PIN_NO_12    	12
#define GPIO_PIN_NO_13    	13
#define GPIO_PIN_NO_14    	14
#define GPIO_PIN_NO_15    	15

/* API function prototypes */

void GPIO_PeriClockControl(GPIO_RegDef_t *pGPIOx, uint8_t EnOrDi);

void GPIO_Init(GPIO_Handle_t *pGPIOHandle);
void GPIO_DeInit(GPIO_RegDef_t *pGPIOx);

uint8_t GPIO_ReadFromInputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber);
uint16_t GPIO_ReadFromInputPort(GPIO_RegDef_t *pGPIOx);

void GPIO_WriteToOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber, uint8_t Value);
void GPIO_WriteToOutputPort(GPIO_RegDef_t *pGPIOx, uint16_t Value);
void GPIO_ToggleOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber);

/* GPIO IRQ Configuration and ISR handling */
void GPIO_IRQConfig();
void GPIO_IRQPriorityConfig();

#endif /* INC_STM32F446XX_GPIO_H_ */
