cmake_minimum_required(VERSION 3.15)

project(RollerCoasterTycoon
    VERSION 0.1.0
    LANGUAGES C
)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Dependencies
find_package(OpenGL REQUIRED)
find_package(glfw3 CONFIG REQUIRED)

# GLAD
add_library(glad STATIC
    external/glad/src/glad.c
)

target_include_directories(glad PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/external/glad/include
)

# Game source files
set(GAME_FILES
    game/main.c
    engine/window.c
    engine/window.h
    engine/rendering/mesh.c
    engine/rendering/mesh.h
    engine/rendering/shader.c
    engine/rendering/shader.h
    engine/rendering/renderer.c
    engine/rendering/renderer.h
)

# Executable
add_executable(RollerCoasterTycoon
    ${GAME_FILES}
)

# Include directories
target_include_directories(RollerCoasterTycoon PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${CMAKE_CURRENT_SOURCE_DIR}/game
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Link libraries
target_link_libraries(RollerCoasterTycoon PRIVATE
    glad
    glfw
    OpenGL::GL
)

# Compiler warnings
if(MSVC)
    target_compile_options(RollerCoasterTycoon PRIVATE /W4)
else()
    target_compile_options(RollerCoasterTycoon PRIVATE
        -Wall
        -Wextra
        -Wpedantic
    )
endif()
