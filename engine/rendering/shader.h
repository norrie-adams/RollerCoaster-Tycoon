#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <glad/glad.h>

typedef struct {
    GLuint shader_program;
} Shader;

char* shader_readfile(const char* file_path);
unsigned int shader_compile(unsigned int type, const char* source);
Shader shader_link(const char *vertex_path, const char *fragment_path);
void shader_use(GLuint shader_program);