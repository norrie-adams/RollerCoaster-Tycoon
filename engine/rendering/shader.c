#include "shader.h"
#include <stdio.h>
#include <stdlib.h>

char* shader_readfile(const char* file_path) {
    FILE* shader_file = fopen(file_path, "rb");
    if (shader_file == NULL) {
        printf("Unable to open file: %s\n", file_path);
        return NULL;
    }

    fseek(shader_file, 0, SEEK_END);
    long length = ftell(shader_file);
    rewind(shader_file);

    if (length < 0) {
        fclose(shader_file);
        return NULL;
    }

    char* buffer = (char*)malloc(length + 1);
    if (buffer == NULL) {
        fprintf(stderr, "Memory allocation failed for shader: %s\n", file_path);
        fclose(shader_file);
        return NULL;
    }

    size_t bytes_read = fread(buffer, 1, length, shader_file);
    buffer[bytes_read] = '\0';
    fclose(shader_file);

    printf("Successfully loaded file: %s\n", file_path);
    return buffer;
}

unsigned int shader_compile(unsigned int type, const char* source) {
    unsigned int shader = glCreateShader(type);
    glShaderSource(shader, 1, &source, NULL);
    glCompileShader(shader);

    int success;
    char log[1024];
    glGetShaderiv(shader, GL_COMPILE_STATUS, &success);
    if (!success) {
        glGetShaderInfoLog(shader, 1024, NULL, log);
        printf("Shader Compiler Error: %s\n", log);
    }
    return shader;
}

Shader shader_link(const char* vertex_path, const char* fragment_path) {
    Shader shader = {0};
    char* vertex_str = shader_readfile(vertex_path);
    char* frag_str = shader_readfile(fragment_path);

    if (vertex_str == NULL || frag_str == NULL) {
        printf("Shader Source Empty\n");
        free(vertex_str);
        free(frag_str);
        return shader;
    }

    unsigned int vs = shader_compile(GL_VERTEX_SHADER, vertex_str);
    unsigned int fs = shader_compile(GL_FRAGMENT_SHADER, frag_str);

    free(vertex_str);
    free(frag_str);

    shader.shader_program = glCreateProgram();
    glAttachShader(shader.shader_program, vs);
    glAttachShader(shader.shader_program, fs);
    glLinkProgram(shader.shader_program);

    int success;
    char log[1024];
    glGetProgramiv(shader.shader_program, GL_LINK_STATUS, &success);
    if (!success) {
        glGetProgramInfoLog(shader.shader_program, 1024, NULL, log);
        printf("Shader Link Error: %s\n", log);
    }

    glDeleteShader(vs);
    glDeleteShader(fs);
    return shader;
}

void shader_use(GLuint shader_program) {
    glUseProgram(shader_program);
}
