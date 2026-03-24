#include "ignis/ignis.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    (void)argc;
    (void)argv;

    if (ignis_init() != 0) {
        fputs("Failed to initialize engine!\n", stderr);
        return 1;
    }

    printf("Hello World: Ignis Engine is running.\n");
    return 0;
}
