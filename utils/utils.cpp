#include <GLFW/glfw3.h>
#include "utils.h"

void processInput(GLFWwindow* window)
{
    // TODO: Add custom input handling
}

int clamp(int value, int min, int max)
{
    if (value < min) return min;
    if (value > max) return max;
    return value;
}