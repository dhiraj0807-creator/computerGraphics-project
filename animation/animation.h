#ifndef ANIMATION_H
#define ANIMATION_H

// Global animation variables
extern float deltaTime;
extern float lastFrame;
extern int animationFrame;

// Initialize animation system
void initAnimation();

// Update animation state
void updateAnimation(float currentTime);

#endif // ANIMATION_H