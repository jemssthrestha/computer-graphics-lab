# Computer Graphics Lab Report

## Lab 04: Bresenham's Line Drawing Algorithm

### 1. Aim
To implement Bresenham's Line Drawing Algorithm in C to draw a straight line on a raster display.

### 2. Introduction
Bresenham's Line Drawing Algorithm is a raster graphics algorithm used to select the pixels that best represent a straight line. It uses integer calculations instead of floating-point operations, making it efficient.

### 3. Working Principle
The algorithm calculates the difference between the x-coordinates (`dx`) and y-coordinates (`dy`). It then uses an error value to decide whether the next pixel should move horizontally, vertically, or diagonally. This process continues until the ending point is reached.

### 4. Algorithm
1. Start the graphics mode.
2. Set the starting point `(x1, y1)` and ending point `(x2, y2)`.
3. Calculate the absolute differences `dx` and `dy`.
4. Find the direction of movement for both axes.
5. Initialize the error term as `dx - dy`.
6. Plot the current pixel.
7. Update the error term and coordinates.
8. Repeat until the ending point is plotted.
9. Close the graphics window.

### 5. Source Code
Refer to [`main.c`](main.c).

### 6. Output
![Output of Bresenham's Line Drawing Algorithm](output.png)

### 7. Result
Bresenham's Line Drawing Algorithm was successfully implemented in C, and a straight line was drawn between the specified endpoints.

