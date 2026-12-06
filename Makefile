# Configuracion de compilacion para Nintendo 3DS / 2DS
include $(DEVKITPRO)/libctru/defaults.mk

TARGET := Kasumi2DSController
BUILD := build
SOURCES := source
DATA :=
INCLUDES :=

APP_TITLE := Kasumi 2DS Controller
APP_DESCRIPTION := Prueba de botones para Nintendo 2DS
APP_AUTHOR := zetaplus420

include $(DEVKITPRO)/libctru/3ds_rules
