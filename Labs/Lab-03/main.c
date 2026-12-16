/*
 * Lab 04: Bresenham's Line Drawing Algorithm
 * Subject: Computer Graphics
 * Environment: C, Dev-C++ / MinGW with WinBGIm (graphics.h)
 */

#include <stdio.h>
#include <stdlib.h>
#include <graphics.h>

void bresenhamLine(int x1, int y1, int x2, int y2)
{
    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);

    int sx = (x1 < x2) ? 1 : -1;
    int sy = (y1 < y2) ? 1 : -1;

    int error = dx - dy;

    while (1)
    {
        putpixel(x1, y1, WHITE);

        if (x1 == x2 && y1 == y2)
            break;

        int error2 = 2 * error;

        if (error2 > -dy)
        {
            error -= dy;
            x1 += sx;
        }

        if (error2 < dx)
        {
            error += dx;
            y1 += sy;
        }
    }
}

int main(void)
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");

    setbkcolor(BLACK);
    cleardevice();

    setcolor(YELLOW);
    outtextxy(230, 35, "BRESENHAM'S LINE DRAWING ALGORITHM");

    setcolor(LIGHTGRAY);
    outtextxy(285, 65, "Line from (100,450) to (650,150)");

    bresenhamLine(100, 450, 650, 150);

    setcolor(GREEN);
    outtextxy(280, 530, "Press any key to close the output window");

    getch();
    closegraph();

    return 0;
}

