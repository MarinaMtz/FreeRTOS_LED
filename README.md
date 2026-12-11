# FreeRTOS_LED

## Descripción del proyecto

Proyecto desarrollado para la materia de Teoría y Práctica del IoT de Sistemas Embebidos.

El programa genera una animación de colores tipo arcoíris en una tira de 16 luces LED RGB WS2812B, utilizando FreeRTOS para administrar la ejecución de la tarea de animación.

## Herramientas utilizadas

- Visual Studio Code.
- PlatformIO IDE.
- Plataforma STM32duino.
- Placa BluePill F103C8.
- Lenguaje de programación C++.
- STM32duino FreeRTOS 10.3.3.
- FastLED 3.6.0.

## Funcionamiento

El programa utiliza una tarea de FreeRTOS que genera y actualiza los colores de la tira LED cada 50 milisegundos aproximadamente, creando una animación continua.

## Resultados

El programa se compiló correctamente en PlatformIO, obteniendo los siguientes resultados:

- Estado: SUCCESS.
- Memoria RAM utilizada: 7.0 %.
- Memoria Flash utilizada: 27.2 %.
- Tiempo de compilación: 43.64 segundos.

## Aclaraciones

Se utilizó FastLED y el modelo WS2812B como alternativas a los nombres freeLED y WS2818B indicados en la actividad.

La práctica se realizó desde una computadora, por lo que se verificó la compilación del programa, sin realizar pruebas con componentes físicos.

## Conclusión

El desarrollo de este proyecto permitió comprender el uso de FreeRTOS en sistemas embebidos y su integración con librerías para el control de luces LED mediante tareas de tiempo real.
