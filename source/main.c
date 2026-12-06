#include <3ds.h>
#include <stdio.h>

static void print_button(const char *name, u32 key, u32 held)
{
    printf("%-8s %s\n", name, (held & key) ? "[PULSADO]" : "[  ---  ]");
}

int main(int argc, char **argv)
{
    (void)argc;
    (void)argv;

    gfxInitDefault();

    PrintConsole top_screen;
    PrintConsole bottom_screen;
    consoleInit(GFX_TOP, &top_screen);
    consoleInit(GFX_BOTTOM, &bottom_screen);

    while (aptMainLoop())
    {
        hidScanInput();

        const u32 held = hidKeysHeld();
        const u32 down = hidKeysDown();

        consoleSelect(&top_screen);
        consoleClear();
        printf("\x1b[1;1HKASUMI 2DS CONTROLLER");
        printf("\x1b[3;1HPrueba de botones - version 0.1");
        printf("\x1b[5;1HConsola: Nintendo 2DS original");
        printf("\x1b[7;1H");
        print_button("CRUCETA", KEY_DUP | KEY_DDOWN | KEY_DLEFT | KEY_DRIGHT, held);
        print_button("A", KEY_A, held);
        print_button("B", KEY_B, held);
        print_button("X", KEY_X, held);
        print_button("Y", KEY_Y, held);
        print_button("L", KEY_L, held);
        print_button("R", KEY_R, held);
        print_button("START", KEY_START, held);
        print_button("SELECT", KEY_SELECT, held);

        consoleSelect(&bottom_screen);
        consoleClear();
        printf("ESTADO DE CONTROLES\n");
        printf("------------------------------\n\n");
        printf("Mantén pulsado un botón para\n");
        printf("ver su indicador.\n\n");
        printf("Cruceta: arriba / abajo /\n");
        printf("izquierda / derecha.\n\n");
        printf("Pulsa START para salir.\n\n");
        printf("Siguiente paso: diseño del\n");
        printf("menú y perfiles.");

        if (down & KEY_START)
            break;

        gfxFlushBuffers();
        gfxSwapBuffers();
        gspWaitForVBlank();
    }

    gfxExit();
    return 0;
}
