#include <stdio.h>
#include "window.h"

int main() {
    printf("Initalizating Game...");
    if(!window_init(1280, 700, "RollerCoaster Tycoon")) {
        return -1;
    }

    while (1) {
        window_update();
    }

    window_shutdown();
    printf("Shutdown Game");
    return 0;
}