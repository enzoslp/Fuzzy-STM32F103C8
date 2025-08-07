/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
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
/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/

/* USER CODE BEGIN PV */
unsigned int FUZZY_SLOPE[168];
/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
/* USER CODE BEGIN PFP */
unsigned int FUZZY_FUNCTION(long FUZZY_SPEED, long FUZZY_MASS);
unsigned int FUZZY_TRIAN(long a, long m, long b, long x);
unsigned int FUZZY_TRAP1(long a, long m, long b, long x);
unsigned int FUZZY_TRAP2(long a, long m, long b, long x);
unsigned int FUZZY_MIN(unsigned int a, unsigned int b);
unsigned int FUZZY_MAX(unsigned int a, unsigned int b);
/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  /* USER CODE BEGIN 2 */

  // Variável 'a' para o loop e para receber o resultado da função fuzzy
    unsigned int a = 0;

    // Forma o vetor FUZZY_SLOPE, exatamente como no código original.
    // Esta é a otimização de "rampa" para acelerar os cálculos de pertinência.
    for (a = 0; a <= 167; a++)
    {
      FUZZY_SLOPE[a] = 6 * a;
    }

  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {

	    /* USER CODE END WHILE */

	    /* USER CODE BEGIN 3 */
		HAL_Delay(300);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao1 - FUZZY_SPEED = 140.0 (140 km/h) e FUZZY_MASS = 1.4 (1.4 ton)
	   a = FUZZY_FUNCTION(140000, 1400);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao2 - FUZZY_SPEED = 125.0 (125 km/h) e FUZZY_MASS = 1.0 (1 ton)
	   a = FUZZY_FUNCTION(125000, 1000);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao3 - FUZZY_SPEED = 155.0 (155.0 km/h) e FUZZY_MASS = 1.0 (1 ton)
	   a = FUZZY_FUNCTION(155000, 1000);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);

	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao4 - FUZZY_SPEED = 155.0 (155.0 km/h) e FUZZY_MASS = 1.3 (1.3 ton)
	   a = FUZZY_FUNCTION(155000, 1300);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao5 - FUZZY_SPEED = 140.0 (140.0 km/h) e FUZZY_MASS = 1.7 (1.7 ton)
	   a = FUZZY_FUNCTION(140000, 1700);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao6 - FUZZY_SPEED = 55.0 (55.0 km/h) e FUZZY_MASS = 0.45 (0.45 ton)
	   a = FUZZY_FUNCTION(50000, 450);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);

	   HAL_Delay(50);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
	   // Combinacao7 - FUZZY_SPEED = 85.0 (85.0 km/h) e FUZZY_MASS = 0.45 (0.45 ton)
	   a = FUZZY_FUNCTION(85000, 450);
	   HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
	   HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_NONE;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_0) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};
  /* USER CODE BEGIN MX_GPIO_Init_1 */

  /* USER CODE END MX_GPIO_Init_1 */

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOD_CLK_ENABLE();
  __HAL_RCC_GPIOA_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);

  /*Configure GPIO pin : PC13 */
  GPIO_InitStruct.Pin = GPIO_PIN_13;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);

  /*Configure GPIO pin : PA5 */
  GPIO_InitStruct.Pin = GPIO_PIN_5;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /* USER CODE BEGIN MX_GPIO_Init_2 */

  /* USER CODE END MX_GPIO_Init_2 */
}

/* USER CODE BEGIN 4 */
unsigned int FUZZY_FUNCTION(long FUZZY_SPEED, long FUZZY_MASS){

  //*** Variáveis locais
  unsigned int FUZZY_uS[5]={0,0,0,0,0};
  unsigned int FUZZY_uM[5]={0,0,0,0,0};
  unsigned int FUZZY_RMIN[4]={0,0,0,0};   //valor mim do universo de discurso da regra ativada
  unsigned int FUZZY_RMED[4]={0,0,0,0};   //valor med do universo de discurso da regra ativada
  unsigned int FUZZY_RMAX[4]={0,0,0,0};   //valor max do universo de discurso da regra ativada
  unsigned int FUZZY_RMAM[4]={0,0,0,0};   //valor max do grau de pertiência da regra ativada (inferência mamdani)
  unsigned char FUZZY_TYPE[4]={0,0,0,0};  //função geométrica da regra ativada (0 -> TRAP1, 1-> TRIAN, 2-> TRAP2)
  unsigned char FUZZY_RCONT=0;
  unsigned int DEFUZ_uC[4]={0,0,0,0};
  unsigned int DEFUZ_uA=0;
  unsigned int DEFUZ_CDA=0;
  long DEFUZ_CDANUM=0;
  long DEFUZ_CDADEN=0;
  unsigned int DEFUZ_RMIN=0;
  unsigned int DEFUZ_RMAX=0;
  unsigned int DEFUZ_CONT1=0;
  unsigned char DEFUZ_CONT2=0;

  //*** Cálculo da variável de entrada FUZZY_uS
  FUZZY_uS[0]=FUZZY_TRAP1(0,30000,60000,FUZZY_SPEED);		//VL(0,30,60)
  FUZZY_uS[1]=FUZZY_TRIAN(30000,60000,90000,FUZZY_SPEED);	//L(30,60,90)
  FUZZY_uS[2]=FUZZY_TRIAN(60000,90000,120000,FUZZY_SPEED);	//M(60,90,120)
  FUZZY_uS[3]=FUZZY_TRIAN(90000,120000,150000,FUZZY_SPEED);	//H(90,120,150)
  FUZZY_uS[4]=FUZZY_TRAP2(120000,150000,180000,FUZZY_SPEED);//VH(120,150,180)

  //*** Cálculo da variável de entrada FUZZY_uM
  FUZZY_uM[0]=FUZZY_TRAP1(0,400,800,FUZZY_MASS); 			//VS(0,0.4,0.8)
  FUZZY_uM[1]=FUZZY_TRIAN(400,800,1200,FUZZY_MASS);			//S(0.4,0.8,1.2)
  FUZZY_uM[2]=FUZZY_TRIAN(800,1200,1600,FUZZY_MASS);		//M(0.8,1.2,1.6)
  FUZZY_uM[3]=FUZZY_TRIAN(1200,1600,2000,FUZZY_MASS); 		//L(1.2,1.6,2.0)
  FUZZY_uM[4]=FUZZY_TRIAN(1600,2000,2400,FUZZY_MASS);  		//VL(1.6,2.0,2.4)

  //*** Verificação das regras ativadas (até 4), determinando o intervalo da regra ativada, realizando o conectivo AND e armazenando estes dados no vetor

  //** Valores máximos e mínimos iniciais das três últimas regras
  FUZZY_RMIN[1]=FUZZY_RMIN[2]=FUZZY_RMIN[3]=1000;
  FUZZY_RMAX[1]=FUZZY_RMAX[2]=FUZZY_RMAX[3]=0;

  //** Verifica se foi ativada a regra VERY LOW
  if(FUZZY_uS[0]>0 && FUZZY_uM[0]>0){//S=VL e M=VS
    FUZZY_RMIN[FUZZY_RCONT]=0;
    FUZZY_RMED[FUZZY_RCONT]=166;
    FUZZY_RMAX[FUZZY_RCONT]=333;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[0],FUZZY_uM[0]);
    FUZZY_TYPE[FUZZY_RCONT]=0;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[0]>0 && FUZZY_uM[1]>0){//S=VL e M=S
    FUZZY_RMIN[FUZZY_RCONT]=0;
    FUZZY_RMED[FUZZY_RCONT]=166;
    FUZZY_RMAX[FUZZY_RCONT]=333;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[0],FUZZY_uM[1]);
    FUZZY_TYPE[FUZZY_RCONT]=0;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[0]>0 && FUZZY_uM[2]>0){//S=VL e M=M
    FUZZY_RMIN[FUZZY_RCONT]=0;
    FUZZY_RMED[FUZZY_RCONT]=166;
    FUZZY_RMAX[FUZZY_RCONT]=333;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[0],FUZZY_uM[2]);
    FUZZY_TYPE[FUZZY_RCONT]=0;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[1]>0 && FUZZY_uM[0]>0){//S=L e M=VS
    FUZZY_RMIN[FUZZY_RCONT]=0;
    FUZZY_RMED[FUZZY_RCONT]=166;
    FUZZY_RMAX[FUZZY_RCONT]=333;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[1],FUZZY_uM[0]);
    FUZZY_TYPE[FUZZY_RCONT]=0;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[1]>0 && FUZZY_uM[1]>0){//S=L e M=S
    FUZZY_RMIN[FUZZY_RCONT]=0;
    FUZZY_RMED[FUZZY_RCONT]=166;
    FUZZY_RMAX[FUZZY_RCONT]=333;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[1],FUZZY_uM[1]);
    FUZZY_TYPE[FUZZY_RCONT]=0;
    FUZZY_RCONT++;
  }

  //** Verifica se foi ativada a regra LOW
  if(FUZZY_uS[0]>0 && FUZZY_uM[3]>0){//S=VL e M=L
    FUZZY_RMIN[FUZZY_RCONT]=166;
    FUZZY_RMED[FUZZY_RCONT]=333;
    FUZZY_RMAX[FUZZY_RCONT]=500;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[0],FUZZY_uM[3]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[0]>0 && FUZZY_uM[4]>0){//S=VL e M=VL
    FUZZY_RMIN[FUZZY_RCONT]=166;
    FUZZY_RMED[FUZZY_RCONT]=333;
    FUZZY_RMAX[FUZZY_RCONT]=500;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[0],FUZZY_uM[4]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[1]>0 && FUZZY_uM[2]>0){//S=L e M=M
    FUZZY_RMIN[FUZZY_RCONT]=166;
    FUZZY_RMED[FUZZY_RCONT]=333;
    FUZZY_RMAX[FUZZY_RCONT]=500;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[1],FUZZY_uM[2]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[1]>0 && FUZZY_uM[3]>0){//S=L e M=L
    FUZZY_RMIN[FUZZY_RCONT]=166;
    FUZZY_RMED[FUZZY_RCONT]=333;
    FUZZY_RMAX[FUZZY_RCONT]=500;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[1],FUZZY_uM[3]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[2]>0 && FUZZY_uM[0]>0){//S=M e M=VS
    FUZZY_RMIN[FUZZY_RCONT]=166;
    FUZZY_RMED[FUZZY_RCONT]=333;
    FUZZY_RMAX[FUZZY_RCONT]=500;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[2],FUZZY_uM[0]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }

  //** Verifica se foi ativada a regra MEDIUM
  if(FUZZY_uS[1]>0 && FUZZY_uM[4]>0){//S=L e M=VL
    FUZZY_RMIN[FUZZY_RCONT]=333;
    FUZZY_RMED[FUZZY_RCONT]=500;
    FUZZY_RMAX[FUZZY_RCONT]=667;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[1],FUZZY_uM[4]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[2]>0 && FUZZY_uM[1]>0){//S=M e M=S
    FUZZY_RMIN[FUZZY_RCONT]=333;
    FUZZY_RMED[FUZZY_RCONT]=500;
    FUZZY_RMAX[FUZZY_RCONT]=667;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[2],FUZZY_uM[1]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[2]>0 && FUZZY_uM[2]>0){//S=M e M=M
    FUZZY_RMIN[FUZZY_RCONT]=333;
    FUZZY_RMED[FUZZY_RCONT]=500;
    FUZZY_RMAX[FUZZY_RCONT]=667;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[2],FUZZY_uM[2]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[3]>0 && FUZZY_uM[0]>0){//S=H e M=VS
    FUZZY_RMIN[FUZZY_RCONT]=333;
    FUZZY_RMED[FUZZY_RCONT]=500;
    FUZZY_RMAX[FUZZY_RCONT]=667;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[3],FUZZY_uM[0]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[3]>0 && FUZZY_uM[1]>0){//S=H e M=S
    FUZZY_RMIN[FUZZY_RCONT]=333;
    FUZZY_RMED[FUZZY_RCONT]=500;
    FUZZY_RMAX[FUZZY_RCONT]=667;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[3],FUZZY_uM[1]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }

  //** Verifica se foi ativada a regra HIGH
  if(FUZZY_uS[2]>0 && FUZZY_uM[3]>0){//S=M e M=L
    FUZZY_RMIN[FUZZY_RCONT]=500;
    FUZZY_RMED[FUZZY_RCONT]=667;
    FUZZY_RMAX[FUZZY_RCONT]=833;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[2],FUZZY_uM[3]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[2]>0 && FUZZY_uM[4]>0){//S=M e M=VL
    FUZZY_RMIN[FUZZY_RCONT]=500;
    FUZZY_RMED[FUZZY_RCONT]=667;
    FUZZY_RMAX[FUZZY_RCONT]=833;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[2],FUZZY_uM[4]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[3]>0 && FUZZY_uM[2]>0){//S=H e M=M
    FUZZY_RMIN[FUZZY_RCONT]=500;
    FUZZY_RMED[FUZZY_RCONT]=667;
    FUZZY_RMAX[FUZZY_RCONT]=833;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[3],FUZZY_uM[2]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[4]>0 && FUZZY_uM[0]>0){//S=VH e M=VS
    FUZZY_RMIN[FUZZY_RCONT]=500;
    FUZZY_RMED[FUZZY_RCONT]=667;
    FUZZY_RMAX[FUZZY_RCONT]=833;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[4],FUZZY_uM[0]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[4]>0 && FUZZY_uM[1]>0){//S=VH e M=S
    FUZZY_RMIN[FUZZY_RCONT]=500;
    FUZZY_RMED[FUZZY_RCONT]=667;
    FUZZY_RMAX[FUZZY_RCONT]=833;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[4],FUZZY_uM[1]);
    FUZZY_TYPE[FUZZY_RCONT]=1;
    FUZZY_RCONT++;
  }

  //** Verifica se foi ativada a regra VERY HIGH
  if(FUZZY_uS[3]>0 && FUZZY_uM[3]>0){//S=H e M=L
    FUZZY_RMIN[FUZZY_RCONT]=667;
    FUZZY_RMED[FUZZY_RCONT]=833;
    FUZZY_RMAX[FUZZY_RCONT]=1000;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[3],FUZZY_uM[3]);
    FUZZY_TYPE[FUZZY_RCONT]=2;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[3]>0 && FUZZY_uM[4]>0){//S=H e M=VL
    FUZZY_RMIN[FUZZY_RCONT]=667;
    FUZZY_RMED[FUZZY_RCONT]=833;
    FUZZY_RMAX[FUZZY_RCONT]=1000;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[3],FUZZY_uM[4]);
    FUZZY_TYPE[FUZZY_RCONT]=2;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[4]>0 && FUZZY_uM[2]>0){//S=VH e M=M
    FUZZY_RMIN[FUZZY_RCONT]=667;
    FUZZY_RMED[FUZZY_RCONT]=833;
    FUZZY_RMAX[FUZZY_RCONT]=1000;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[4],FUZZY_uM[2]);
    FUZZY_TYPE[FUZZY_RCONT]=2;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[4]>0 && FUZZY_uM[3]>0){//S=VH e M=L
    FUZZY_RMIN[FUZZY_RCONT]=667;
    FUZZY_RMED[FUZZY_RCONT]=833;
    FUZZY_RMAX[FUZZY_RCONT]=1000;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[4],FUZZY_uM[3]);
    FUZZY_TYPE[FUZZY_RCONT]=2;
    FUZZY_RCONT++;
  }
  if(FUZZY_uS[4]>0 && FUZZY_uM[4]>0){//S=VH e M=VL
    FUZZY_RMIN[FUZZY_RCONT]=667;
    FUZZY_RMED[FUZZY_RCONT]=833;
    FUZZY_RMAX[FUZZY_RCONT]=1000;
    FUZZY_RMAM[FUZZY_RCONT]=FUZZY_MIN(FUZZY_uS[4],FUZZY_uM[4]);
    FUZZY_TYPE[FUZZY_RCONT]=2;
    FUZZY_RCONT++;
  }

  //*** Defuzzificação

  //** Determina o intervalo com regras acionadas da variável de saída
  DEFUZ_RMIN=FUZZY_MIN(FUZZY_MIN(FUZZY_RMIN[0],FUZZY_RMIN[1]),FUZZY_MIN(FUZZY_RMIN[2],FUZZY_RMIN[3]));
  DEFUZ_RMAX=FUZZY_MAX(FUZZY_MAX(FUZZY_RMAX[0],FUZZY_RMAX[1]),FUZZY_MAX(FUZZY_RMAX[2],FUZZY_RMAX[3]));

  //** Realiza para cada ponto do universo de discurso, cujo intervalo foi definido anteriormente, as atividades abaixo:
  for(DEFUZ_CONT1=DEFUZ_RMIN;DEFUZ_CONT1<=DEFUZ_RMAX;DEFUZ_CONT1++){

    //** Realiza a implicação Mamdani para cada regra ativada
    for(DEFUZ_CONT2=0;DEFUZ_CONT2<FUZZY_RCONT;DEFUZ_CONT2++){

      DEFUZ_uC[DEFUZ_CONT2]=0;

      if(FUZZY_TYPE[DEFUZ_CONT2]==0){ //Para trapézio descendente
        if (DEFUZ_CONT1>=0 && DEFUZ_CONT1<=166) DEFUZ_uC[DEFUZ_CONT2]=FUZZY_RMAM[DEFUZ_CONT2];
        else if (DEFUZ_CONT1>=167 && DEFUZ_CONT1<=333) DEFUZ_uC[DEFUZ_CONT2]=FUZZY_MIN(FUZZY_SLOPE[FUZZY_RMAX[DEFUZ_CONT2]-DEFUZ_CONT1],FUZZY_RMAM[DEFUZ_CONT2]);
      }

      else if(FUZZY_TYPE[DEFUZ_CONT2]==1){
        if (DEFUZ_CONT1>=FUZZY_RMIN[DEFUZ_CONT2] && DEFUZ_CONT1<=FUZZY_RMED[DEFUZ_CONT2]) DEFUZ_uC[DEFUZ_CONT2]=FUZZY_MIN(FUZZY_SLOPE[DEFUZ_CONT1-FUZZY_RMIN[DEFUZ_CONT2]],FUZZY_RMAM[DEFUZ_CONT2]);
        else if (DEFUZ_CONT1>=FUZZY_RMED[DEFUZ_CONT2] && DEFUZ_CONT1<=FUZZY_RMAX[DEFUZ_CONT2]) DEFUZ_uC[DEFUZ_CONT2]=FUZZY_MIN(FUZZY_SLOPE[FUZZY_RMAX[DEFUZ_CONT2]-DEFUZ_CONT1],FUZZY_RMAM[DEFUZ_CONT2]);
     }

      else if(FUZZY_TYPE[DEFUZ_CONT2]==2){
        if (DEFUZ_CONT1>=667 && DEFUZ_CONT1<=833) DEFUZ_uC[DEFUZ_CONT2]=FUZZY_MIN(FUZZY_SLOPE[DEFUZ_CONT1-FUZZY_RMIN[DEFUZ_CONT2]],FUZZY_RMAM[DEFUZ_CONT2]);
        if (DEFUZ_CONT1>=834 && DEFUZ_CONT1<=1000) DEFUZ_uC[DEFUZ_CONT2]=FUZZY_RMAM[DEFUZ_CONT2];
      }
    }

    //* Agregação das regras ativadas e cálculo parcial do CDA
    DEFUZ_uA=FUZZY_MAX(FUZZY_MAX(DEFUZ_uC[0],DEFUZ_uC[1]),FUZZY_MAX(DEFUZ_uC[2],DEFUZ_uC[3]));
    DEFUZ_CDANUM=DEFUZ_CDANUM+((long)DEFUZ_uA*(long)DEFUZ_CONT1);
    DEFUZ_CDADEN=DEFUZ_CDADEN+(long)DEFUZ_uA;
  }

  //*** Cálculo final do CDA
  DEFUZ_CDA=DEFUZ_CDANUM/DEFUZ_CDADEN;
  return(DEFUZ_CDA);
}

unsigned int FUZZY_MIN(unsigned int a, unsigned int b){

  if(a<=b) return(a);
  else return(b);
}

unsigned int FUZZY_MAX(unsigned int a, unsigned int b){

  if(a>=b) return(a);
  else return(b);
}

unsigned int FUZZY_TRIAN(long a, long m, long b, long x){

  //* Variável local
  unsigned int u;

  if (x>a && x<m) u=(((x-a)*1000)/(m-a));
  else if (x==m) u=1000;
  else if (x>m && x<b) u=(((b-x)*1000)/(b-m));
  else u=0;
  return(u);
}

unsigned int FUZZY_TRAP1(long a, long m, long b, long x){

  //* Variável local
  unsigned int u;

  if(x>=a && x<=m) u=1000;
  else if(x>m && x<b) u=(((b-x)*1000)/(b-m));
  else if(x>=b) u=0;

  return(u);
}

unsigned int FUZZY_TRAP2(long a, long m, long b, long x){

  //* Variável local
  unsigned int u;

  if (x<=a) u=0;
  else if(x>a && x<m) u=(((x-a)*1000)/(m-a));
  else if(x>=m && x<=b) u=1000;

  return(u);
}

/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}

#ifdef  USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
