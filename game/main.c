#include <stdio.h>
#include "engine/window.h"

int main() {
    printf("Initalizating Game...\n");
    if(!window_init(1280, 700, "RollerCoaster Tycoon")) {
        return -1;
    }

    // Main Game Loop
    while (!window_should_close()) {
        window_update();
    }

    window_shutdown();
    printf("Shutdown Game");
    return 0;
}