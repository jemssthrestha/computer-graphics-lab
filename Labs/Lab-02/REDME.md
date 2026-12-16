# Lab 05 – DDA Line Drawing Algorithm

## Overview
This laboratory demonstrates the Digital Differential Analyzer (DDA) Line Drawing Algorithm, a scan-conversion method used in Computer Graphics to draw a straight line on a raster display. The algorithm calculates intermediate points by adding fixed increments to the x and y coordinates. Each calculated point is rounded to the nearest pixel position and displayed using the `putpixel()` function.

## Aim
To implement the DDA Line Drawing Algorithm in C and draw a straight line between two given endpoints.

## Objectives
- Understand the basic concept of line generation in Computer Graphics.
- Study the working principle of the DDA algorithm.
- Calculate the number of steps and coordinate increments.
- Implement the algorithm using C programming.
- Display a line between two specified points.

## Theory
Let the starting point be `(x1, y1)` and the ending point be `(x2, y2)`.

The differences between the coordinates are:

\[
dx = x2 - x1
\]
\[
dy = y2 - y1
\]

The number of steps is the greater absolute difference:

\[
steps = \max(|dx|, |dy|)
\]

The coordinate increments are:

\[
x_{inc} = \frac{dx}{steps}
\]
\[
y_{inc} = \frac{dy}{steps}
\]

Starting from `(x1, y1)`, the algorithm repeatedly adds these increments to calculate the next point. The coordinates are rounded to the nearest integers, and the corresponding pixels are plotted.

## Algorithm
1. Initialize the graphics mode.
2. Set the starting point `(x1, y1)` and ending point `(x2, y2)`.
3. Calculate `dx = x2 - x1` and `dy = y2 - y1`.
4. Calculate `steps = max(|dx|, |dy|)`.
5. Calculate `xIncrement = dx / steps` and `yIncrement = dy / steps`.
6. Initialize `x = x1` and `y = y1`.
7. Plot the pixel at the rounded coordinates `(x, y)`.
8. Add the increments to `x` and `y`.
9. Repeat until all steps are completed.
10. Close the graphics window.

## Sample Calculation
For the line joining `(100, 450)` and `(650, 150)`:

- `dx = 650 - 100 = 550`
- `dy = 150 - 450 = -300`
- `steps = max(550, 300) = 550`
- `xIncrement = 550 / 550 = 1`
- `yIncrement = -300 / 550 ≈ -0.5455`

The algorithm adds these increments at each step and plots the rounded coordinates.

## Sample Input
- Starting point: `(100, 450)`
- Ending point: `(650, 150)`

## Output
![DDA Line Drawing Algorithm Output](output.png)

## Concepts Used
- Line scan conversion
- Coordinate differences
- Incremental calculations
- Floating-point arithmetic
- Pixel plotting using `putpixel()`

## Development Environment

| Component | Technology |
|---|---|
| Programming Language | C |
| IDE | Dev-C++ |
| Compiler | MinGW GCC |
| Graphics Library | WinBGIm (`graphics.h`) |
| Platform | Windows |

## Result
The DDA Line Drawing Algorithm was successfully implemented in C using the WinBGIm graphics library. A straight line was generated between the specified endpoints by calculating and plotting intermediate pixel positions.

## Author
**Jems Shrestha**  
Bachelor of Engineering in Information Technology (BEIT) – Semester V

---
*Exploring the fundamentals of Computer Graphics through practical implementation.*

