#pragma once
#include <stdbool.h>

bool window_init(int width, int height, const char* title);
bool window_should_close();
void window_update();
void window_shutdown();

