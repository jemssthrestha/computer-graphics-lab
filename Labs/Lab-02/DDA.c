/*
 * Lab 05: DDA Line Drawing Algorithm
 * Computer Graphics
 * Language: C
 * Library: WinBGIm (graphics.h)
 * IDE: Dev-C++ / MinGW GCC
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <graphics.h>

void drawLineDDA(int x1, int y1, int x2, int y2)
{
    int dx = x2 - x1;
    int dy = y2 - y1;

    int steps = abs(dx);
    if (abs(dy) > steps)
        steps = abs(dy);

    /* Handle the case where both endpoints are identical. */
    if (steps == 0)
    {
        putpixel(x1, y1, GREEN);
        return;
    }

    float xIncrement = (float)dx / steps;
    float yIncrement = (float)dy / steps;

    float x = (float)x1;
    float y = (float)y1;

    for (int i = 0; i <= steps; i++)
    {
        putpixel((int)round(x), (int)round(y), GREEN);
        x += xIncrement;
        y += yIncrement;
    }
}

int main(void)
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");

    setbkcolor(BLACK);
    cleardevice();

    setcolor(WHITE);
    outtextxy(245, 35, "DDA LINE DRAWING ALGORITHM");
    outtextxy(270, 60, "Line from (100,450) to (650,150)");

    drawLineDDA(100, 450, 650, 150);

    setcolor(YELLOW);
    outtextxy(245, 530, "Press any key to exit");

    getch();
    closegraph();

    return 0;
}
