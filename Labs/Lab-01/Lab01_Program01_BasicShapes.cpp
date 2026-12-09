/*
 * Computer Graphics - Lab 01, Program 01
 * Title: Drawing Basic Shapes (Line, Circle, Rectangle and Square)
 *
 * Environment:
 * Language: C
 * IDE: Dev-C++
 * Compiler: MinGW GCC
 * Graphics Library: WinBGIm (graphics.h)
 * Platform: Windows
 */

#include <graphics.h>
#include <conio.h>

int main()
{
    // Initialize the graphics window.
    initwindow(800, 600, "Lab 01 - Program 01: Basic Shapes");

    // Set background and drawing color.
    setbkcolor(BLACK);
    cleardevice();
    setcolor(WHITE);

    // Draw a straight line.
    line(100, 120, 300, 120);
    outtextxy(160, 135, "Line");

    // Draw a circle.
    circle(500, 150, 60);
    outtextxy(475, 225, "Circle");

    // Draw a rectangle.
    rectangle(100, 300, 320, 420);
    outtextxy(175, 435, "Rectangle");

    // Draw a square (equal width and height).
    rectangle(480, 300, 620, 440);
    outtextxy(525, 455, "Square");

    // Wait for a key press, then close the graphics window.
    getch();
    closegraph();

    return 0;
}
