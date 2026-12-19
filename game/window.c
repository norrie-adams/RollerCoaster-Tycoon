#include "window.h"
#include <glad/glad.h>
#include <glfw/glfw3.h>
#include <stdio.h>

static GLFWwindow* game_window = NULL;

bool window_init(int width, int height, char* title) {
    if (!glfwInit()) {
        printf("GLFW Init Failed");
        return false;
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    game_window = glfwCreateWindow(width, height, title, NULL, NULL);

    if (!game_window) {
        printf("Failed to create GLFW window");
        glfwTerminate();
        return false;
    }

    glfwMakeContextCurrent(game_window);
    return true;
}

void window_update() {
    glfwSwapBuffers(game_window);
    glfwPollEvents();
}

void window_shutdown() {
    glfwDestroyWindow(game_window);
    game_window = NULL;
    glfwTerminate();
}

