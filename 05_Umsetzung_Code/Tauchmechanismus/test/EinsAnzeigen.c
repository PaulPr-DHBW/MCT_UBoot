#include "main.h"
#include "userApplication.h"

// pieye EduShield Rev. 03 auf dem NUCLEO-F103RB
#define SEGMENT_B GPIO_PIN_6  // PA6 (D12), rechts oben
#define SEGMENT_C GPIO_PIN_7  // PA7 (D11), rechts unten
#define ANZEIGE_COM GPIO_PIN_0  // PB0 (A3), gemeinsame Leitung von S1 und S2

static void zeigeEins(void)
{
    // S2 hat eine gemeinsame Kathode. Bei COM = 0 bleibt S1 dunkel.
    HAL_GPIO_WritePin(GPIOB, ANZEIGE_COM, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(GPIOA, SEGMENT_B | SEGMENT_C, GPIO_PIN_SET);
}

void setup(void)
{
    __HAL_RCC_GPIOA_CLK_ENABLE();
    __HAL_RCC_GPIOB_CLK_ENABLE();
    __HAL_RCC_GPIOC_CLK_ENABLE();

    GPIO_InitTypeDef ausgang = {
        .Mode = GPIO_MODE_OUTPUT_PP,
        .Pull = GPIO_NOPULL,
        .Speed = GPIO_SPEED_FREQ_LOW,
    };

    // Alle Segmente zuerst ausschalten, dann die gemeinsame Leitung aktivieren.
    ausgang.Pin = GPIO_PIN_5 | SEGMENT_B | SEGMENT_C | GPIO_PIN_8 | GPIO_PIN_9; // A bis E
    HAL_GPIO_WritePin(GPIOA, ausgang.Pin, GPIO_PIN_RESET);
    HAL_GPIO_Init(GPIOA, &ausgang);

    ausgang.Pin = GPIO_PIN_0 | GPIO_PIN_1; // F und G
    HAL_GPIO_WritePin(GPIOC, ausgang.Pin, GPIO_PIN_RESET);
    HAL_GPIO_Init(GPIOC, &ausgang);

    ausgang.Pin = ANZEIGE_COM;
    HAL_GPIO_WritePin(GPIOB, ANZEIGE_COM, GPIO_PIN_RESET);
    HAL_GPIO_Init(GPIOB, &ausgang);

    zeigeEins();
}

void loop(void)
{
    // Die Ausgaenge halten die Ziffer bis zum naechsten Reset.
    __WFI();
}
