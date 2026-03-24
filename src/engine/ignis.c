#include "ignis/ignis.h"
#include <stdio.h>

int ignis_init(void)
{
    printf("Ignis Engine v%d.%d initializing...\n", IGNIS_VERSION_MAJOR, IGNIS_VERSION_MINOR);

    printf("Engine status: Ready\n");
    return 0;
}
