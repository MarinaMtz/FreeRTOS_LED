#include <Arduino.h>
#include <STM32FreeRTOS.h>

#define FASTLED_FORCE_SOFTWARE_PINS
#include <FastLED.h>

// Configuracion de la tira LED
#define NUM_LEDS 16
#define DATA_PIN 7
#define BRIGHTNESS 80

CRGB leds[NUM_LEDS];

// Tarea de animacion FreeRTOS
void tareaAnimacion(void *parametros)
{
    uint8_t color = 0;

    for (;;)
    {
        // Generar animacion de arcoiris
        fill_rainbow(leds, NUM_LEDS, color, 15);

        // Actualizar la tira LED
        FastLED.show();

        // Cambiar el color de la animacion
        color++;

        // Esperar 50 milisegundos
        vTaskDelay(pdMS_TO_TICKS(50));
    }
}

void setup()
{
    // Inicializar la tira LED
    FastLED.addLeds<WS2812B, DATA_PIN, GRB>(
        leds, NUM_LEDS);

    FastLED.setBrightness(BRIGHTNESS);
    FastLED.clear();
    FastLED.show();

    // Crear la tarea de FreeRTOS
    xTaskCreate(
        tareaAnimacion,
        "AnimacionLED",
        256,
        NULL,
        1,
        NULL
    );

    // Iniciar el planificador de tareas
    vTaskStartScheduler();
}

void loop()
{
    // FreeRTOS administra la ejecucion
}