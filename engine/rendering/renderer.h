#pragma once
#include "mesh.h"
#include "shader.h"
#include <stdbool.h>

Shader renderer_init();
void renderer_render(const Mesh* mesh, const Shader* shader);