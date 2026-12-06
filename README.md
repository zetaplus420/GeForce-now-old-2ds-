# Kasumi 2DS Controller

Aplicación Homebrew independiente para Nintendo 2DS original.

Este proyecto comienza con una pantalla de diagnóstico para comprobar los botones físicos de la consola. La interfaz está inspirada en la organización de menús de aplicaciones de streaming, pero no copia recursos de Kasumi ni incluye streaming en esta primera versión.

## Primera versión

- Lectura de la cruceta y de A, B, X, Y, L, R, START y SELECT.
- Indicadores de botones en la pantalla superior.
- Instrucciones en la pantalla inferior.
- Salida de la aplicación con START.

## Estructura

- `source/main.c`: programa principal.
- `Makefile`: configuración de compilación con devkitPro/libctru.
- `.github/workflows/build.yml`: compilación automática con GitHub Actions.
- `.gitignore`: archivos temporales que no se guardan en Git.

## Compilar

El proyecto requiere devkitARM y libctru de devkitPro. GitHub Actions intenta compilar el `.3dsx` al actualizar la rama `main`.

## Estado y límites

Prototipo inicial en desarrollo. Esta aplicación solo prueba controles localmente en la Nintendo 2DS original; no ejecuta GeForce NOW ni recibe vídeo.
