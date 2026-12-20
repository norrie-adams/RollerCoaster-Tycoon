#include <stdio.h>
#include "engine/window.h"
#include "engine/rendering/renderer.h"
#include "engine/rendering/mesh.h"

int main() {
    printf("Initalizating RollerCoaster Tycoon...\n");
    if(!window_init(1280, 700, "RollerCoaster Tycoon")) {
        return -1;
    }

    float vertices[] = {
        -0.5f, -0.5f, 0.0f,
         0.5f, -0.5f, 0.0f,
         0.0f,  0.5f, 0.0f
    };

    unsigned int indices[] = {
        0, 1, 2
    };

    Mesh mesh = mesh_create(vertices, 9, indices, 3);
    Shader shader = renderer_init();

    // Main Game Loop
    while (!window_should_close()) {
        glClearColor(0.2f, 0.3f, 0.4f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        renderer_render(&mesh, &shader);

        window_update();
    }

    window_shutdown();
    printf("Shutdown RollerCoaster Tycoon");
    return 0;
}