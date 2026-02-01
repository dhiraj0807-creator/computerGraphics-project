#ifndef GRAPHICS_H
#define GRAPHICS_H

#include <glad/glad.h>
#include <GLFW/glfw3.h>

// Window dimensions
const int WINDOW_WIDTH = 1280;
const int WINDOW_HEIGHT = 720;

// Helper function to draw a pixel (inline for convenience)
inline void drawPixel(int x, int y) {
    glBegin(GL_POINTS);
    glVertex2i(x, y);
    glEnd();
}

// Color setting helper
inline void setColor(float r, float g, float b) {
    glColor3f(r, g, b);
}

#endif // GRAPHICS_H