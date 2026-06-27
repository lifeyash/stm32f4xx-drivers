/*
 * stm32f446xx_gpio.c
 *
 *  Created on: Jun 25, 2026
 *      Author: Yash Kasar
 */

#include "stm32f446xx_gpio.h"

/* GPIO Peripheral clock setup */
/* @brief  Enables or disables the peripheral clock for the specified GPIO port.
 * @param  pGPIOx: Pointer to the GPIO port (e.g., GPIOA, GPIOB, etc.).
 * @param  EnOrDi: Enable or disable the clock (ENABLE or DISABLE).
 * @retval None
 */
void GPIO_PeriClockControl(GPIO_RegDef_t *pGPIOx, uint8_t EnOrDi) {
  if (EnOrDi == ENABLE) {
    if (pGPIOx == GPIOA) {
      GPIOA_PCLK_EN();
    } else if (pGPIOx == GPIOB) {
      GPIOB_PCLK_EN();
    } else if (pGPIOx == GPIOC) {
      GPIOC_PCLK_EN();
    } else if (pGPIOx == GPIOD) {
      GPIOD_PCLK_EN();
    } else if (pGPIOx == GPIOE) {
      GPIOE_PCLK_EN();
    } else if (pGPIOx == GPIOF) {
      GPIOF_PCLK_EN();
    } else if (pGPIOx == GPIOG) {
      GPIOG_PCLK_EN();
    } else if (pGPIOx == GPIOH) {
      GPIOH_PCLK_EN();
    } else if (pGPIOx == GPIOI) {
      GPIOI_PCLK_EN();
    }

  } else {
    if (pGPIOx == GPIOA) {
      GPIOA_PCLK_DI();
    } else if (pGPIOx == GPIOB) {
      GPIOB_PCLK_DI();
    } else if (pGPIOx == GPIOC) {
      GPIOC_PCLK_DI();
    } else if (pGPIOx == GPIOD) {
      GPIOD_PCLK_DI();
    } else if (pGPIOx == GPIOE) {
      GPIOE_PCLK_DI();
    } else if (pGPIOx == GPIOF) {
      GPIOF_PCLK_DI();
    } else if (pGPIOx == GPIOG) {
      GPIOG_PCLK_DI();
    } else if (pGPIOx == GPIOH) {
      GPIOH_PCLK_DI();
    } else if (pGPIOx == GPIOI) {
      GPIOI_PCLK_DI();
    }
  }
}

/* GPIO Init and DeInit */

/* @brief  Initializes the GPIO pin(s) with the specified configuration.
 * @param  pGPIOHandle: Pointer to the GPIO handle structure.
 * @retval None
 */
void GPIO_Init(GPIO_Handle_t *pGPIOHandle)
{
    uint32_t temp = 0;

    GPIO_RegDef_t   *pGPIOx = pGPIOHandle->pGPIOx;
    GPIO_PinConfig_t *pPinCfg = &pGPIOHandle->GPIO_PinConfig;
    uint8_t pin = pPinCfg->GPIO_PinNumber;

    /* Configure GPIO Pin Mode */
    if (pPinCfg->GPIO_PinMode <= GPIO_MODE_ANALOG)
    {
        temp = (pPinCfg->GPIO_PinMode << (2U * pin));

        pGPIOx->MODER &= ~(0x3U << (2U * pin));
        pGPIOx->MODER |= temp;
    }
    else
    {
        /* Configure EXTI Trigger */
        if (pPinCfg->GPIO_PinMode == GPIO_MODE_IT_FT)
        {
            /* Falling edge trigger */
            EXTI->EXTI_FTSR |= (1U << pin);
            EXTI->EXTI_RSTR &= ~(1U << pin);
        }
        else if (pPinCfg->GPIO_PinMode == GPIO_MODE_IT_RT)
        {
            /* Rising edge trigger */
            EXTI->EXTI_RSTR |= (1U << pin);
            EXTI->EXTI_FTSR &= ~(1U << pin);
        }
        else if (pPinCfg->GPIO_PinMode == GPIO_MODE_IT_RFT)
        {
            /* Rising and Falling edge trigger */
            EXTI->EXTI_RSTR |= (1U << pin);
            EXTI->EXTI_FTSR |= (1U << pin);
        }

        /* Configure SYSCFG EXTI Configuration Register */
        uint8_t extiRegIndex = pin / 4U;
        uint8_t extiBitPos   = pin % 4U;
        uint8_t portCode     = GPIOx_TO_CODE(pGPIOx);

        SYSCFG_PCLK_EN();

        SYSCFG->SYSCFG_EXTICR[extiRegIndex] =
            (portCode << (4U * extiBitPos));

        /* Unmask EXTI Interrupt */
        EXTI->EXTI_IMR |= (1U << pin);
    }

    /* SPEED of GPIO Pin */
    temp = (pPinCfg->GPIO_PinSpeed << (2U * pin));

    pGPIOx->OSPEEDR &= ~(0x3U << (2U * pin));
    pGPIOx->OSPEEDR |= temp;

    /* PU/PD of GPIO Pin */
    temp = (pPinCfg->GPIO_PinPuPdControl << (2U * pin));

    pGPIOx->PUPDR &= ~(0x3U << (2U * pin));
    pGPIOx->PUPDR |= temp;

    /* OP Type of GPIO Pin */
    temp = (pPinCfg->GPIO_PinOPType << pin);

    pGPIOx->OTYPER &= ~(0x1U << pin);
    pGPIOx->OTYPER |= temp;

    /* Alt Fn of GPIO Pin */
    if (pPinCfg->GPIO_PinMode == GPIO_MODE_ALTFN)
    {
        uint8_t afrIndex = pin / 8U;
        uint8_t afrPos   = pin % 8U;

        pGPIOx->AFR[afrIndex] &= ~(0xFU << (4U * afrPos));
        pGPIOx->AFR[afrIndex] |=
            (pPinCfg->GPIO_PinAltFuncMode << (4U * afrPos));
    }
}

/* @brief  De-initializes the GPIO port, resetting its registers to default
 * values.
 * @param  pGPIOx: Pointer to the GPIO port (e.g., GPIOA, GPIOB, etc.).
 * @retval None
 */
void GPIO_DeInit(GPIO_RegDef_t *pGPIOx) {
  if (pGPIOx == GPIOA) {
    GPIOA_REG_RESET();
  } else if (pGPIOx == GPIOB) {
    GPIOB_REG_RESET();
  } else if (pGPIOx == GPIOC) {
    GPIOC_REG_RESET();
  } else if (pGPIOx == GPIOD) {
    GPIOD_REG_RESET();
  } else if (pGPIOx == GPIOE) {
    GPIOE_REG_RESET();
  } else if (pGPIOx == GPIOF) {
    GPIOF_REG_RESET();
  } else if (pGPIOx == GPIOG) {
    GPIOG_REG_RESET();
  } else if (pGPIOx == GPIOH) {
    GPIOH_REG_RESET();
  } else if (pGPIOx == GPIOI) {
    GPIOI_REG_RESET();
  }
}

/* @brief  Reads the value of the specified input pin.
 * @param  pGPIOx: Pointer to the GPIO port (e.g., GPIOA, GPIOB, etc.).
 * @param  PinNumber: The pin number (0-15).
 * @retval The value of the input pin (SET or RESET).
 */
uint8_t GPIO_ReadFromInputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber) {
  uint8_t value;
  value = (uint8_t)((pGPIOx->IDR >> PinNumber) & 0x00000001);
  return value;
}

/* @brief  Reads the value of the specified input port.
 * @param  pGPIOx: Pointer to the GPIO port (e.g., GPIOA, GPIOB, etc.).
 * @retval The value of the input port (16-bit).
 */
uint16_t GPIO_ReadFromInputPort(GPIO_RegDef_t *pGPIOx) {
  uint16_t value;
  value = (uint16_t)(pGPIOx->IDR);
  return value;
}

/* @brief  Writes the specified value to the output pin.
 * @param  pGPIOx: Pointer to the GPIO port (e.g., GPIOA, GPIOB, etc.).
 * @param  PinNumber: The pin number (0-15).
 * @param  Value: The value to write (SET or RESET).
 * @retval None
 */
void GPIO_WriteToOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber,
                           uint8_t Value) {
  if (Value == SET) {
    pGPIOx->ODR |= (1 << PinNumber);
  } else {
    pGPIOx->ODR &= ~(1 << PinNumber);
  }
}

/* @brief  Writes the specified value to the output port.
 * @param  pGPIOx: Pointer to the GPIO port (e.g., GPIOA, GPIOB, etc.).
 * @param  Value: The value to write (16-bit).
 * @retval None
 */
void GPIO_WriteToOutputPort(GPIO_RegDef_t *pGPIOx, uint16_t Value) {
  pGPIOx->ODR = Value;
}

/* @brief  Toggles the specified output pin.
 * @param  pGPIOx: Pointer to the GPIO port (e.g., GPIOA, GPIOB, etc.).
 * @param  PinNumber: The pin number (0-15).
 * @retval None
 */
void GPIO_ToggleOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber) {
  pGPIOx->ODR ^= (1 << PinNumber);
}

/* @brief  Configures the interrupt for the specified GPIO pin.
 * @param  IRQNumber: The IRQ number for the GPIO pin.
 * @param  EnOrDi: Enable or disable the interrupt (ENABLE or DISABLE).
 * @retval None
 */
void GPIO_ConfigInterrupt(uint8_t IRQNumber, uint8_t EnOrDi) {}
