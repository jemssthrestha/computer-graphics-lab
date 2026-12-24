/*
 * Lab No. 04: Drawing a Circle Using the Midpoint Circle Algorithm
 * Subject: Computer Graphics
 *
 * Environment: C, Dev-C++ / MinGW with WinBGIm (graphics.h)
 */

#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void plot8Points(int xc, int yc, int x, int y)
{
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);

    putpixel(xc + y, yc + x, WHITE);
    putpixel(xc - y, yc + x, WHITE);
    putpixel(xc + y, yc - x, WHITE);
    putpixel(xc - y, yc - x, WHITE);
}

void midpointCircle(int xc, int yc, int radius)
{
    int x = 0;
    int y = radius;
    int p = 1 - radius;   /* Initial decision parameter */

    while (x <= y)
    {
        plot8Points(xc, yc, x, y);

        x++;

        if (p < 0)
        {
            /* Choose the East pixel */
            p = p + 2 * x + 1;
        }
        else
        {
            /* Choose the South-East pixel */
            y--;
            p = p + 2 * x - 2 * y + 1;
        }
    }
}

int main()
{
    int gd = DETECT, gm;
    int xc, yc, radius;

    printf("MIDPOINT CIRCLE DRAWING ALGORITHM\\n");
    printf("----------------------------------\\n");
    printf("Enter the center coordinates (xc yc): ");
    scanf("%d %d", &xc, &yc);

    printf("Enter the radius: ");
    scanf("%d", &radius);

    if (radius <= 0)
    {
        printf("Radius must be a positive integer.\\n");
        getch();
        return 0;
    }

    initgraph(&gd, &gm, "");

    setbkcolor(BLACK);
    cleardevice();
    setcolor(WHITE);

    midpointCircle(xc, yc, radius);

    setcolor(YELLOW);
    outtextxy(10, 10, "Lab 04: Midpoint Circle Algorithm");

    getch();
    closegraph();
    return 0;
}

