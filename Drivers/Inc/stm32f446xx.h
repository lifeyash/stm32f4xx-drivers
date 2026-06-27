/*
 * stm32f446xx.h
 *
 *  Created on: Jun 22, 2026
 *      Author: Yash Kasar
 */

#ifndef INC_STM32F446XX_H_
#define INC_STM32F446XX_H_

#include <stdint.h>

#define ENABLE          1
#define DISABLE         0
#define SET             ENABLE
#define RESET           DISABLE
#define GPIO_PIN_SET    SET
#define GPIO_PIN_RESET  RESET

/* Base addresses of Flash and SRAM memories */
#define FLASH_BASE_ADDR			0x08000000U                         /* Flash Memory Base Address */

/* System Memory Base Address */                        
#define ROM_BASE_ADDR			0x1FFF0000U                         /* Read-Only Memory Base Address */

/* Static Random Access Memory Base Addresses */                      
#define SRAM1_BASE_ADDR		    0x20000000U                         /* Static Random Access Memory 1 Base Address */
#define SRAM2_BASE_ADDR		    0x2001C000U                         /* Static Random Access Memory 2 Base Address */
#define SRAM 				    SRAM1_BASE_ADDR             

/* Peripheral Base Address */   
#define PERIPH_BASE_ADDR	     0x40000000U                        /* Peripheral Base Address */
#define APB1PERIPH_BASE_ADDR	(PERIPH_BASE_ADDR)                  /* APB1 Peripheral Base Address */
#define APB2PERIPH_BASE_ADDR	(PERIPH_BASE_ADDR + 0x00010000)     /* APB2 Peripheral Base Address */
#define AHB1PERIPH_BASE_ADDR	(PERIPH_BASE_ADDR + 0x00020000)     /* AHB1 Peripheral Base Address */
#define AHB2PERIPH_BASE_ADDR	(PERIPH_BASE_ADDR + 0x10000000)     /* AHB2 Peripheral Base Address */

/* General Purpose I/O Base Address */  
#define GPIOA_BASE_ADDR		    (AHB1PERIPH_BASE_ADDR + 0x0000)     /* GPIO Port A Base Address */
#define GPIOB_BASE_ADDR		    (AHB1PERIPH_BASE_ADDR + 0x0400)     /* GPIO Port B Base Address */
#define GPIOC_BASE_ADDR		    (AHB1PERIPH_BASE_ADDR + 0x0800)     /* GPIO Port C Base Address */
#define GPIOD_BASE_ADDR		    (AHB1PERIPH_BASE_ADDR + 0x0C00)     /* GPIO Port D Base Address */
#define GPIOE_BASE_ADDR		    (AHB1PERIPH_BASE_ADDR + 0x1000)     /* GPIO Port E Base Address */
#define GPIOF_BASE_ADDR		    (AHB1PERIPH_BASE_ADDR + 0x1400)     /* GPIO Port F Base Address */
#define GPIOG_BASE_ADDR		    (AHB1PERIPH_BASE_ADDR + 0x1800)     /* GPIO Port G Base Address */
#define GPIOH_BASE_ADDR		    (AHB1PERIPH_BASE_ADDR + 0x1C00)     /* GPIO Port H Base Address */
#define GPIOI_BASE_ADDR		    (AHB1PERIPH_BASE_ADDR + 0x2000)     /* GPIO Port I Base Address */

/* I2C Base Addresses */    
#define I2C1_BASE_ADDR		    (APB1PERIPH_BASE_ADDR + 0x5400)     /* I2C1 Base Address */
#define I2C2_BASE_ADDR		    (APB1PERIPH_BASE_ADDR + 0x5800)     /* I2C2 Base Address */
#define I2C3_BASE_ADDR		    (APB1PERIPH_BASE_ADDR + 0x5C00)     /* I2C3 Base Address */

/* SPI Base Addresses */    
#define SPI1_BASE_ADDR		    (APB2PERIPH_BASE_ADDR + 0x3000)     /* SPI1 Base Address */
#define SPI2_BASE_ADDR		    (APB1PERIPH_BASE_ADDR + 0x3800)     /* SPI2 Base Address */
#define SPI3_BASE_ADDR		    (APB1PERIPH_BASE_ADDR + 0x3C00)     /* SPI3 Base Address */
#define SPI4_BASE_ADDR		    (APB2PERIPH_BASE_ADDR + 0x3400)     /* SPI4 Base Address */

/* USART Base Addresses */  
#define USART1_BASE_ADDR		(APB2PERIPH_BASE_ADDR + 0x1000)     /* USART1 Base Address */
#define USART2_BASE_ADDR		(APB1PERIPH_BASE_ADDR + 0x4400)     /* USART2 Base Address */
#define USART3_BASE_ADDR		(APB1PERIPH_BASE_ADDR + 0x4800)     /* USART3 Base Address */
#define UART4_BASE_ADDR		    (APB1PERIPH_BASE_ADDR + 0x4C00)     /* UART4 Base Address */
#define UART5_BASE_ADDR		    (APB1PERIPH_BASE_ADDR + 0x5000)     /* UART5 Base Address */
#define USART6_BASE_ADDR		(APB2PERIPH_BASE_ADDR + 0x1400)     /* USART6 Base Address */

/* RCC, EXTI, SYSCFG Base Addresses */
#define RCC_BASE_ADDR		    (AHB1PERIPH_BASE_ADDR + 0x3800)     /* RCC Base Address */
#define EXTI_BASE_ADDR		    (APB2PERIPH_BASE_ADDR + 0x3C00)     /* EXTI Base Address */
#define SYSCFG_BASE_ADDR		(APB2PERIPH_BASE_ADDR + 0x3800)     /* SYSCFG Base Address */

/* Peripheral register definition structures for GPIO */
typedef struct 
{
    volatile uint32_t MODER;              /* GPIO port mode register                 Offset: 0x00 */
    volatile uint32_t OTYPER;             /* GPIO port output type register          Offset: 0x04 */
    volatile uint32_t OSPEEDR;            /* GPIO port output speed register         Offset: 0x08 */
    volatile uint32_t PUPDR;              /* GPIO port pull-up/pull-down register    Offset: 0x0C */
    volatile uint32_t IDR;                /* GPIO port input data register           Offset: 0x10 */
    volatile uint32_t ODR;                /* GPIO port output data register          Offset: 0x14 */
    volatile uint32_t BSRR;               /* GPIO port bit set/reset register        Offset: 0x18 */
    volatile uint32_t LCKR;               /* GPIO port lock register                 Offset: 0x1C */
    volatile uint32_t AFR[2];             /* GPIO alternate function registers       Offset: 0x20-0x24   
                                             AFR[0] - Low Register
                                             AFR[1] - High Register */
} GPIO_RegDef_t;


/* RCC registers definition structures */
typedef struct
{
    volatile uint32_t CR;               	/* RCC clock control register                              	Offset: 0x00 */
    volatile uint32_t PLLCFGR;          	/* RCC PLL configuration register                            Offset: 0x04 */
    volatile uint32_t CFGR;             	/* RCC clock configuration register                          Offset: 0x08 */
    volatile uint32_t CIR;              	/* RCC clock interrupt register                              Offset: 0x0C */
    volatile uint32_t AHB1RSTR;         	/* RCC AHB1 peripheral reset register                        Offset: 0x10 */
    volatile uint32_t AHB2RSTR;         	/* RCC AHB2 peripheral reset register                        Offset: 0x14 */
    volatile uint32_t AHB3RSTR;         	/* RCC AHB3 peripheral reset register                        Offset: 0x18 */
    uint32_t RESERVED0;                 	/* Reserved                                                  Offset: 0x1C */
    volatile uint32_t APB1RSTR;         	/* RCC APB1 peripheral reset register                        Offset: 0x20 */
    volatile uint32_t APB2RSTR;         	/* RCC APB2 peripheral reset register                        Offset: 0x24 */
    uint32_t RESERVED1[2];              	/* Reserved                                                  Offset: 0x28–0x2C */
    volatile uint32_t AHB1ENR;          	/* RCC AHB1 peripheral clock enable register                 Offset: 0x30 */
    volatile uint32_t AHB2ENR;          	/* RCC AHB2 peripheral clock enable register                 Offset: 0x34 */
    volatile uint32_t AHB3ENR;          	/* RCC AHB3 peripheral clock enable register                 Offset: 0x38 */
    uint32_t RESERVED2;                 	/* Reserved                                                  Offset: 0x3C */
    volatile uint32_t APB1ENR;          	/* RCC APB1 peripheral clock enable register                 Offset: 0x40 */
    volatile uint32_t APB2ENR;          	/* RCC APB2 peripheral clock enable register                 Offset: 0x44 */
    uint32_t RESERVED3[2];              	/* Reserved                                                  Offset: 0x48–0x4C */
    volatile uint32_t AHB1LPENR;        	/* RCC AHB1 peripheral clock enable in low power mode        Offset: 0x50 */
    volatile uint32_t AHB2LPENR;        	/* RCC AHB2 peripheral clock enable in low power mode        Offset: 0x54 */
    volatile uint32_t AHB3LPENR;        	/* RCC AHB3 peripheral clock enable in low power mode        Offset: 0x58 */
    uint32_t RESERVED4;                 	/* Reserved                                                  Offset: 0x5C */
    volatile uint32_t APB1LPENR;        	/* RCC APB1 peripheral clock enable in low power mode        Offset: 0x60 */
    volatile uint32_t APB2LPENR;        	/* RCC APB2 peripheral clock enable in low power mode        Offset: 0x64 */
    uint32_t RESERVED5[2];              	/* Reserved                                                  Offset: 0x68–0x6C */
    volatile uint32_t BDCR;             	/* RCC Backup domain control register                        Offset: 0x70 */
    volatile uint32_t CSR;              	/* RCC clock control & status register                       Offset: 0x74 */
    uint32_t RESERVED6[2];              	/* Reserved                                                  Offset: 0x78–0x7C */
    volatile uint32_t SSCGR;            	/* RCC spread spectrum clock generation register             Offset: 0x80 */
    volatile uint32_t PLLI2SCFGR;       	/* RCC PLLI2S configuration register                         Offset: 0x84 */
    volatile uint32_t PLLSAICFGR;       	/* RCC PLLSAI configuration register                         Offset: 0x88 */
    volatile uint32_t DCKCFGR;          	/* RCC Dedicated Clocks Configuration Register               Offset: 0x8C */
    volatile uint32_t CKGATENR;         	/* RCC Clocks Gated Enable Register                          Offset: 0x90 */
    volatile uint32_t DCKCFGR2;         	/* RCC Dedicated Clocks Configuration Register 2             Offset: 0x94 */

} RCC_RegDef_t;

#define RCC                     ((RCC_RegDef_t *) RCC_BASE_ADDR)       /* RCC Register */

/* EXTI registers definition structures */
typedef struct {
	volatile uint32_t EXTI_IMR;			/* EXTI Interrupt mask register								Offset: 0x00 */
	volatile uint32_t EXTI_EMR;			/* EXTI Event mask register									Offset: 0x04 */
	volatile uint32_t EXTI_RSTR;			/* EXTI Rising trigger selection register					Offset: 0x08 */
	volatile uint32_t EXTI_FTSR;			/* EXTI Falling trigger selection register					Offset: 0x0C */
	volatile uint32_t EXTI_SWIER;			/* EXTI Software interrupt event register					Offset: 0x10 */
	volatile uint32_t EXTI_PR;				/* EXTI Pending register									Offset: 0x14 */

} EXTI_RegDef_t;

#define EXTI                    ((EXTI_RegDef_t *) EXTI_BASE_ADDR)		/* EXTI Register */

typedef struct {
	volatile uint32_t SYSCFG_MEMRMP;		/* SYSCFG memory remap register 							Offset: 0x00 */
	volatile uint32_t SYSCFG_PMC;			/* SYSCFG peripheral mode configuration register 			Offset: 0x04 */
	volatile uint32_t SYSCFG_EXTICR[4];	/* SYSCFG external interrupt configuration register 1 		Offset: 0x08-0x14 */
	uint32_t RESERVED1[2];
	volatile uint32_t SYSCFG_CMPCR;		/* SYSCFG Compensation cell control register 				Offset: 0x20 */
	uint32_t RESERVED2[2];
	volatile uint32_t SYSCFG_CFGR;			/* SYSCFG configuration register 							Offset: 0x2C */

} SYSCFG_RegDef_t;

#define SYSCFG                    ((SYSCFG_RegDef_t *) SYSCFG_BASE_ADDR)		/* EXTI Register */

/* Clock enable macros for GPIOx peripherals */
#define GPIOA_PCLK_EN()    	    (RCC->AHB1ENR |= (1U << 0))             /* Enable clock for GPIOA */
#define GPIOB_PCLK_EN()    	    (RCC->AHB1ENR |= (1U << 1))             /* Enable clock for GPIOB */
#define GPIOC_PCLK_EN()    	    (RCC->AHB1ENR |= (1U << 2))             /* Enable clock for GPIOC */
#define GPIOD_PCLK_EN()    	    (RCC->AHB1ENR |= (1U << 3))             /* Enable clock for GPIOD */
#define GPIOE_PCLK_EN()    	    (RCC->AHB1ENR |= (1U << 4))             /* Enable clock for GPIOE */
#define GPIOF_PCLK_EN()    	    (RCC->AHB1ENR |= (1U << 5))             /* Enable clock for GPIOF */
#define GPIOG_PCLK_EN()    	    (RCC->AHB1ENR |= (1U << 6))             /* Enable clock for GPIOG */
#define GPIOH_PCLK_EN()    	    (RCC->AHB1ENR |= (1U << 7))             /* Enable clock for GPIOH */
#define GPIOI_PCLK_EN()    	    (RCC->AHB1ENR |= (1U << 8))             /* Enable clock for GPIOI */

/* Clock disable macros for GPIOx peripherals */
#define GPIOA_PCLK_DI()    		(RCC->AHB1ENR &= ~(1U << 0))            /* Disable clock for GPIOA */
#define GPIOB_PCLK_DI()    		(RCC->AHB1ENR &= ~(1U << 1))            /* Disable clock for GPIOB */
#define GPIOC_PCLK_DI()    		(RCC->AHB1ENR &= ~(1U << 2))            /* Disable clock for GPIOC */
#define GPIOD_PCLK_DI()    		(RCC->AHB1ENR &= ~(1U << 3))            /* Disable clock for GPIOD */
#define GPIOE_PCLK_DI()    		(RCC->AHB1ENR &= ~(1U << 4))            /* Disable clock for GPIOE */
#define GPIOF_PCLK_DI()    		(RCC->AHB1ENR &= ~(1U << 5))            /* Disable clock for GPIOF */
#define GPIOG_PCLK_DI()    		(RCC->AHB1ENR &= ~(1U << 6))            /* Disable clock for GPIOG */
#define GPIOH_PCLK_DI()    		(RCC->AHB1ENR &= ~(1U << 7))            /* Disable clock for GPIOH */
#define GPIOI_PCLK_DI()    		(RCC->AHB1ENR &= ~(1U << 8))            /* Disable clock for GPIOI */

/* Clock enable macros for I2Cx peripherals */
#define I2C1_PCLK_EN()    		(RCC->APB1ENR |= (1U << 21))            /* Enable clock for I2C1 */
#define I2C2_PCLK_EN()    		(RCC->APB1ENR |= (1U << 22))            /* Enable clock for I2C2 */
#define I2C3_PCLK_EN()    		(RCC->APB1ENR |= (1U << 23))            /* Enable clock for I2C3 */

/* Clock disable macros for I2Cx peripherals */
#define I2C1_PCLK_DI()    		(RCC->APB1ENR &= ~(1U << 21))           /* Disable clock for I2C1 */
#define I2C2_PCLK_DI()    		(RCC->APB1ENR &= ~(1U << 22))           /* Disable clock for I2C2 */
#define I2C3_PCLK_DI()    		(RCC->APB1ENR &= ~(1U << 23))           /* Disable clock for I2C3 */

/* Clock enable macros for SPIx peripherals */
#define SPI1_PCLK_EN()          (RCC->APB2ENR |= (1U << 12))            /* Enable clock for SPI1 */
#define SPI2_PCLK_EN()          (RCC->APB1ENR |= (1U << 14))            /* Enable clock for SPI2 */
#define SPI3_PCLK_EN()          (RCC->APB1ENR |= (1U << 15))            /* Enable clock for SPI3 */
#define SPI4_PCLK_EN()          (RCC->APB2ENR |= (1U << 13))            /* Enable clock for SPI4 */

/* Clock disable macros for SPIx peripherals */
#define SPI1_PCLK_DI()          (RCC->APB2ENR &= ~(1U << 12))           /* Disable clock for SPI1 */
#define SPI2_PCLK_DI()          (RCC->APB1ENR &= ~(1U << 14))           /* Disable clock for SPI2 */
#define SPI3_PCLK_DI()          (RCC->APB1ENR &= ~(1U << 15))           /* Disable clock for SPI3 */
#define SPI4_PCLK_DI()          (RCC->APB2ENR &= ~(1U << 13))           /* Disable clock for SPI4 */

/* Clock enable macros for USARTx peripherals */
#define USART1_PCLK_EN()        (RCC->APB2ENR |= (1U << 4))             /* Enable clock for USART1 */
#define USART2_PCLK_EN()        (RCC->APB1ENR |= (1U << 17))            /* Enable clock for USART2 */
#define USART3_PCLK_EN()        (RCC->APB1ENR |= (1U << 18))            /* Enable clock for USART3 */
#define USART6_PCLK_EN()        (RCC->APB2ENR |= (1U << 5))             /* Enable clock for USART6 */

/* Clock disable macros for USARTx peripherals */
#define USART1_PCLK_DI()        (RCC->APB2ENR &= ~(1U << 4))            /* Disable clock for USART1 */
#define USART2_PCLK_DI()        (RCC->APB1ENR &= ~(1U << 17))           /* Disable clock for USART2 */
#define USART3_PCLK_DI()        (RCC->APB1ENR &= ~(1U << 18))           /* Disable clock for USART3 */
#define USART6_PCLK_DI()        (RCC->APB2ENR &= ~(1U << 5))            /* Disable clock for USART6 */

/* Clock enable macros for UARTx peripherals */
#define UART4_PCLK_EN()         (RCC->APB1ENR |= (1U << 19))            /* Enable clock for UART4 */
#define UART5_PCLK_EN()         (RCC->APB1ENR |= (1U << 20))            /* Enable clock for UART5 */

/* Clock disable macros for UARTx peripherals */
#define UART4_PCLK_DI()         (RCC->APB1ENR &= ~(1U << 19))           /* Disable clock for UART4 */
#define UART5_PCLK_DI()         (RCC->APB1ENR &= ~(1U << 20))           /* Disable clock for UART5 */

/* Clock enable macros for SYSCFG peripherals */
#define SYSCFG_PCLK_EN()		(RCC->APB2ENR |= (1U << 14))			/* Enable clock for SYSCFG*/

/* Clock disable macros for SYSCFG peripherals */
#define SYSCFG_PCLK_DI()		(RCC->APB2ENR &= ~(1U << 14))			/* Disable clock for SYSCFG*/

/* Pointers to GPIO Base Addresses */
#define GPIOA                   ((GPIO_RegDef_t *) GPIOA_BASE_ADDR)     /* GPIOA Base Address */
#define GPIOB                   ((GPIO_RegDef_t *) GPIOB_BASE_ADDR)     /* GPIOB Base Address */
#define GPIOC                   ((GPIO_RegDef_t *) GPIOC_BASE_ADDR)     /* GPIOC Base Address */
#define GPIOD                   ((GPIO_RegDef_t *) GPIOD_BASE_ADDR)     /* GPIOD Base Address */
#define GPIOE                   ((GPIO_RegDef_t *) GPIOE_BASE_ADDR)     /* GPIOE Base Address */
#define GPIOF                   ((GPIO_RegDef_t *) GPIOF_BASE_ADDR)     /* GPIOF Base Address */
#define GPIOG                   ((GPIO_RegDef_t *) GPIOG_BASE_ADDR)     /* GPIOG Base Address */
#define GPIOH                   ((GPIO_RegDef_t *) GPIOH_BASE_ADDR)     /* GPIOH Base Address */
#define GPIOI                   ((GPIO_RegDef_t *) GPIOI_BASE_ADDR)     /* GPIOI Base Address */

/* GPIOx reset macro */
#define GPIOA_REG_RESET()		 do{ (RCC->AHB1RSTR |= (1U << 0));	(RCC->AHB1RSTR &= ~(1U << 0)); } while(0)   /* Reset GPIOA peripheral */
#define GPIOB_REG_RESET()		 do{ (RCC->AHB1RSTR |= (1U << 1));	(RCC->AHB1RSTR &= ~(1U << 1)); } while(0)   /* Reset GPIOB peripheral */
#define GPIOC_REG_RESET()		 do{ (RCC->AHB1RSTR |= (1U << 2));	(RCC->AHB1RSTR &= ~(1U << 2)); } while(0)   /* Reset GPIOC peripheral */
#define GPIOD_REG_RESET()		 do{ (RCC->AHB1RSTR |= (1U << 3));	(RCC->AHB1RSTR &= ~(1U << 3)); } while(0)   /* Reset GPIOD peripheral */
#define GPIOE_REG_RESET()		 do{ (RCC->AHB1RSTR |= (1U << 4));	(RCC->AHB1RSTR &= ~(1U << 4)); } while(0)   /* Reset GPIOE peripheral */
#define GPIOF_REG_RESET()		 do{ (RCC->AHB1RSTR |= (1U << 5));	(RCC->AHB1RSTR &= ~(1U << 5)); } while(0)   /* Reset GPIOF peripheral */
#define GPIOG_REG_RESET()		 do{ (RCC->AHB1RSTR |= (1U << 6));	(RCC->AHB1RSTR &= ~(1U << 6)); } while(0)   /* Reset GPIOG peripheral */
#define GPIOH_REG_RESET()		 do{ (RCC->AHB1RSTR |= (1U << 7));	(RCC->AHB1RSTR &= ~(1U << 7)); } while(0)   /* Reset GPIOH peripheral */
#define GPIOI_REG_RESET()		 do{ (RCC->AHB1RSTR |= (1U << 8));	(RCC->AHB1RSTR &= ~(1U << 8)); } while(0)   /* Reset GPIOI peripheral */

/* Helper Macro */
#define GPIOx_TO_CODE(x)	   ((x == GPIOA) ? 0 :\
								(x == GPIOB) ? 1 :\
								(x == GPIOC) ? 2 :\
								(x == GPIOD) ? 3 :\
								(x == GPIOE) ? 4 :\
								(x == GPIOF) ? 5 :\
								(x == GPIOG) ? 6 :\
								(x == GPIOH) ? 7 : 0)

#endif /* INC_STM32F446XX_H_ */
