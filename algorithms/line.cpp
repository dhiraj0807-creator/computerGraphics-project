#include "../graphics.h"
#include "line.h"
#include <cmath>

void drawLineBresenham(int x1, int y1, int x2, int y2) {
	int dx = std::abs(x2 - x1);
	int dy = std::abs(y2 - y1);

	int sx = (x1 < x2) ? 1 : -1;
	int sy = (y1 < y2) ? 1 : -1;

	int x = x1;
	int y = y1;

	glBegin(GL_POINTS); 

	//slope <=1
	if (dx >= dy) {
		int p = 2 * dy - dx;

		for (int i = 0; i <= dx; i++) {
			drawPixel(x, y);
			x += sx;
			if (p < 0) {
				p += 2 * dy;
			} else {
				y += sy;
				p += 2 * (dy - dx);
			}
		}
	}
	//else slope > 1
	else {
		int p = 2 * dx - dy;
		for (int i = 0; i <= dy; i++) {
			drawPixel(x, y);
			y += sy;
			if (p < 0) {
				p += 2 * dx;
			} else {
				x += sx;
				p += 2 * (dx - dy);
			}
		}
	}

	glEnd();  
}
