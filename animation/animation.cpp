#include "animation.h"

// Global animation variables
float deltaTime = 0.0f;
float lastFrame = 0.0f;
int animationFrame = 0;

void initAnimation()
{
    deltaTime = 0.0f;
    lastFrame = 0.0f;
    animationFrame = 0;
}

void updateAnimation(float currentTime)
{
    deltaTime = currentTime - lastFrame;
    lastFrame = currentTime;
    animationFrame++;
    
    // TODO: Add animation logic here
}