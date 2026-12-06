# Kasumi 2DS Controller

Aplicación Homebrew independiente para Nintendo 2DS original.

Este proyecto comienza con una pantalla de diagnóstico para comprobar los botones físicos de la consola. La interfaz está inspirada en la organización de menús de aplicaciones de streaming, pero no copia recursos de terceros ni incluye streaming.

## Primera versión

- Lectura de la cruceta y de A, B, X, Y, L, R, START y SELECT.
- Indicadores de botones en la pantalla superior.
- Instrucciones en la pantalla inferior.
- Salida de la aplicación con START.

## Archivos de compilación

GitHub Actions genera:
- `Kasumi2DSController.3dsx`: para abrir desde Homebrew Launcher.
- `Kasumi2DSController.cia`: paquete instalable desde FBI.
- `Kasumi2DSController.smdh`: metadatos e icono de la aplicación.

El archivo CIA es para instalar la aplicación en tu propia Nintendo 2DS con el entorno homebrew ya configurado. No incluye firmware ni archivos del sistema de Nintendo.

## Compilar

El proyecto requiere devkitARM y libctru de devkitPro. GitHub Actions compila el programa y empaqueta el CIA usando makerom y bannertool.

## Estado y límites

Prototipo inicial en desarrollo. Esta aplicación solo prueba controles localmente en la Nintendo 2DS original; no ejecuta GeForce NOW ni recibe vídeo.

El flujo de GitHub Actions genera también un paquete instalable `.cia` para FBI.
