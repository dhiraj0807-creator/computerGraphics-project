#include "../graphics.h"
#include "stickman.h"
#include "../algorithms/line.h"
#include "../algorithms/circle.h"

void drawStickman(int x, int y)
{
    drawStickman(x, y, 1.0f);
}

void drawStickman(int x, int y, float scale)
{
    auto s = [scale](int v) { return static_cast<int>(v * scale); };

    // Head
    int headRadius = s(20);
    int headCenterY = y + s(80);
    drawCircleMidpoint(x, headCenterY, headRadius);

    // Neck
    int neckTop = headCenterY - headRadius;
    int neckBottom = neckTop - s(10);
    drawLineBresenham(x, neckTop, x, neckBottom);

    // Torso
    int chestY = neckBottom;
    int waistY = y + s(20);
    drawLineBresenham(x, chestY, x, waistY);

    // Arms (shoulders to hands)
    int shoulderY = y + s(65);
    int handY = y + s(45);
    int armSpan = s(35);
    drawLineBresenham(x, shoulderY, x - armSpan, handY);
    drawLineBresenham(x, shoulderY, x + armSpan, handY);

    // Hands (small circles)
    int handRadius = s(4);
    drawCircleMidpoint(x - armSpan, handY, handRadius);
    drawCircleMidpoint(x + armSpan, handY, handRadius);

    // Hips
    int hipY = waistY;
    int hipSpan = s(12);
    drawLineBresenham(x - hipSpan, hipY, x + hipSpan, hipY);

    // Legs (hips to feet)
    int footY = y - s(35);
    int legSpread = s(18);
    drawLineBresenham(x - hipSpan, hipY, x - legSpread, footY);
    drawLineBresenham(x + hipSpan, hipY, x + legSpread, footY);

    // Feet
    int footWidth = s(10);
    drawLineBresenham(x - legSpread, footY, x - legSpread - footWidth, footY);
    drawLineBresenham(x + legSpread, footY, x + legSpread + footWidth, footY);
}