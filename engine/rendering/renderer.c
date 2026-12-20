#include "renderer.h"
#define SHADER_DIRECTORY "engine/shaders"

Shader renderer_init() {
    const char* vertex_path = SHADER_DIRECTORY "/main.vert";
    const char* fragment_path = SHADER_DIRECTORY "/main.frag";

    Shader shader = shader_link(vertex_path, fragment_path);
    return shader;
}

void renderer_render(const Mesh* mesh, const Shader* shader) {
    shader_use(shader->shader_program);
    mesh_draw(mesh);
}