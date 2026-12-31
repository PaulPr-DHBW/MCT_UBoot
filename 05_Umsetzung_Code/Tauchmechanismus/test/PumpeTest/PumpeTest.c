#include "main.h"
#include "userApplication.h"

// NUCLEO-F103RB ohne EduShield: A0 -> IN2, A1 -> IN1, GND -> GND.
static UART_HandleTypeDef laptop;

void setup(void)
{
    __HAL_RCC_GPIOA_CLK_ENABLE();

    // Beide Eingänge zuerst auf Low setzen. IN2 bleibt dauerhaft Low.
    GPIO_InitTypeDef pin = {
        .Pin = GPIO_PIN_0 | GPIO_PIN_1,
        .Mode = GPIO_MODE_OUTPUT_PP,
        .Speed = GPIO_SPEED_FREQ_LOW,
    };
    HAL_GPIO_WritePin(GPIOA, pin.Pin, GPIO_PIN_RESET);
    HAL_GPIO_Init(GPIOA, &pin);

    // USB über den ST-Link. Das MCT-Projekt aktiviert USART2 in HAL_UART_MspInit.
    laptop.Instance = USART2;
    laptop.Init.BaudRate = 115200;
    laptop.Init.WordLength = UART_WORDLENGTH_8B;
    laptop.Init.StopBits = UART_STOPBITS_1;
    laptop.Init.Parity = UART_PARITY_NONE;
    laptop.Init.Mode = UART_MODE_RX;
    if (HAL_UART_Init(&laptop) != HAL_OK) {
        Error_Handler();
    }

    pin.Pin = GPIO_PIN_3;  // USART2_RX am STM32F103 ist ein Eingang.
    pin.Mode = GPIO_MODE_INPUT;
    pin.Pull = GPIO_PULLUP;
    HAL_GPIO_Init(GPIOA, &pin);
}

void loop(void)
{
    uint8_t taste;

    // IN1 dauerhaft High für 100 %. Nach 500 ms ohne '1' ausschalten.
    if (HAL_UART_Receive(&laptop, &taste, 1, 500) == HAL_OK && taste == '1') {
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_SET);
    } else {
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_RESET);
    }
}
