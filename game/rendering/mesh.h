#pragma once
#include <glad/glad.h>

typedef struct {
    GLuint VAO;
    GLuint VBO;
    GLuint EBO;
    GLsizei indexCount;
} Mesh;

Mesh mesh_create(float* vertices, unsigned int floatCount, unsigned int* indices, unsigned int indexCount);
void mesh_draw(const Mesh* mesh);
void mesh_destroy(Mesh* mesh);