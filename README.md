# Kasumi 2DS Controller

Aplicación Homebrew independiente para la **Nintendo 2DS original**.

Este proyecto empieza como una pantalla de prueba para comprobar los botones físicos de la consola. Está inspirado en la organización de menús de aplicaciones de streaming, pero no es una copia de Kasumi ni incluye streaming en esta primera versión.

## Primera versión

- Mostrar el estado de la cruceta y de A, B, X, Y, L, R, START y SELECT.
- Interfaz de diagnóstico en las dos pantallas.
- Salir de la aplicación con START.

## Compilación

El proyecto usa devkitARM y libctru (devkitPro). GitHub Actions compilará el archivo `.3dsx` cuando se suban cambios.

## Estado

En desarrollo — versión inicial 0.1.

## Aviso de compatibilidad

Esta aplicación está pensada para Nintendo 2DS original. No ejecuta GeForce NOW ni recibe vídeo; primero estamos construyendo y probando la interfaz y la lectura local de controles.
