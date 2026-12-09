/*
 * Computer Graphics - Lab 01, Program 02
 * Title: Drawing a Simple House using Basic Shapes
 *
 * Environment:
 * Language: C++
 * IDE: Dev-C++
 * Compiler: MinGW GCC
 * Graphics Library: WinBGIm (graphics.h)
 * Platform: Windows
 */

#include <stdio.h>
#include <graphics.h>
#include <conio.h>

int main()
{
    // Initialize the WinBGIm graphics window.
    initwindow(640, 480, "Lab 01 - Program 02: Simple House");

    setbkcolor(BLUE);
    cleardevice();
    setcolor(WHITE);

    // Draw a reference pixel.
    putpixel(50, 50, YELLOW);

    // Draw the main rectangular structure.
    rectangle(250, 200, 500, 350);

    // Draw the roof and left-side outline.
    line(250, 200, 150, 150);
    line(500, 200, 400, 150);
    line(150, 150, 400, 150);
    line(150, 150, 70, 200);
    line(70, 200, 70, 350);
    line(250, 350, 70, 350);

    // Draw a circle and the house openings.
    circle(150, 220, 30);
    rectangle(280, 230, 330, 275);
    rectangle(420, 230, 470, 275);
    rectangle(350, 280, 400, 350);

    // Fill the enclosed left-side shape.
    setfillstyle(SOLID_FILL, RED);
    floodfill(200, 300, WHITE);

    outtextxy(250, 20, "Basic Shapes");
    getch();
    closegraph();

    return 0;
}
