# Lab 04 – Bresenham's Line Drawing Algorithm

**Subject:** Computer Graphics  
**Language:** C  
**Compiler/IDE:** Dev-C++ / MinGW  
**Graphics library:** WinBGIm (`graphics.h`)

## Aim
To draw a straight line between two points using Bresenham's Line Drawing Algorithm.

## Theory
Bresenham's Line Drawing Algorithm is an efficient raster-scan line generation algorithm. It uses integer arithmetic to choose the nearest pixel to the ideal line. Since it avoids floating-point calculations, it is fast and suitable for computer graphics.

This implementation supports lines in all directions and slopes.

## Algorithm
1. Read the starting point `(x1, y1)` and ending point `(x2, y2)`.
2. Calculate `dx = |x2 - x1|` and `dy = |y2 - y1|`.
3. Determine the direction of movement using `sx` and `sy`.
4. Set the initial error value to `dx - dy`.
5. Plot the current pixel using `putpixel()`.
6. Update the error and coordinates according to the doubled error value.
7. Repeat until the ending point is reached.

## Source code
The complete program is in [`main.c`](main.c).

## Sample output
The program draws a white raster line from `(100, 450)` to `(650, 150)` on a black graphics window.

![Bresenham line drawing output](output.png)

> `output.png` is a prepared preview of the expected graphics result. The exact appearance of the program window may vary slightly with the WinBGIm setup.

## How to compile and run
1. Install Dev-C++ or MinGW.
2. Configure the WinBGIm graphics library and make sure `graphics.h` is available.
3. Open `main.c` in Dev-C++.
4. Add the following linker options to the project:

   ```text
   -lbgi -lgdi32 -lcomdlg32 -luuid -loleaut32 -lole32
   ```

5. Compile and run the program.

If your IDE already has WinBGIm configured, use its existing graphics project settings.

## Result
The line was successfully generated between the given endpoints using Bresenham's Line Drawing Algorithm.

