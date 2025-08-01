/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f0xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define In_Bit_Superior_Pin GPIO_PIN_0
#define In_Bit_Superior_GPIO_Port GPIOA
#define In_Bit_Inferior_Pin GPIO_PIN_1
#define In_Bit_Inferior_GPIO_Port GPIOA
#define In_Corriente_Pin GPIO_PIN_2
#define In_Corriente_GPIO_Port GPIOA
#define In_Set_Point_Pin GPIO_PIN_3
#define In_Set_Point_GPIO_Port GPIOA
#define Out_Giro_Horario_Pin GPIO_PIN_4
#define Out_Giro_Horario_GPIO_Port GPIOA
#define Out_Giro_Antihorario_Pin GPIO_PIN_5
#define Out_Giro_Antihorario_GPIO_Port GPIOA
#define Out_Motor_Giro_Antihorario_Pin GPIO_PIN_6
#define Out_Motor_Giro_Antihorario_GPIO_Port GPIOA
#define Out_Motor_Giro_Horario_Pin GPIO_PIN_7
#define Out_Motor_Giro_Horario_GPIO_Port GPIOA
#define In_Posicion_Pin GPIO_PIN_1
#define In_Posicion_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
