# Lab 04 – Drawing a Circle Using the Midpoint Circle Algorithm

## 1. Aim
To draw a circle on the computer screen using the **Midpoint Circle Drawing Algorithm** in C graphics.

## 2. Software Requirements
- C programming language
- Dev-C++ or another MinGW-based C IDE
- WinBGIm graphics library (`graphics.h`)

## 3. Theory
The Midpoint Circle Algorithm is a raster graphics algorithm used to draw a circle by selecting the nearest pixels to the ideal circle.

A circle is symmetric in eight octants. Therefore, the algorithm calculates points in only one octant and plots the corresponding eight symmetric points. This reduces the number of calculations.

The circle equation is:

\[
x^2 + y^2 = r^2
\]

Where:
- `(xc, yc)` is the center of the circle.
- `r` is the radius.
- `(x, y)` is a point calculated by the algorithm.

### Initial values
- `x = 0`
- `y = r`
- Decision parameter: `p = 1 - r`

### Decision rules
For each iteration, increase `x` by 1.

- If `p < 0`, select the **East (E)** pixel:

  `p = p + 2*x + 1`

- Otherwise, select the **South-East (SE)** pixel, decrease `y` by 1:

  `p = p + 2*x - 2*y + 1`

The process continues while `x <= y`.

## 4. Algorithm
1. Start the program.
2. Read the center coordinates `(xc, yc)` and radius `r`.
3. Initialize `x = 0`, `y = r`, and `p = 1 - r`.
4. Plot the eight symmetric points of the circle.
5. Increase `x` by 1.
6. If `p < 0`, update the decision parameter using the East-pixel formula.
7. Otherwise, decrease `y` by 1 and update the decision parameter using the South-East-pixel formula.
8. Repeat steps 4–7 while `x <= y`.
9. Close the graphics window and stop.

## 5. Source Code
The complete program is available in [`main.c`](main.c).

## 6. Sample Input
```text
Center coordinates: 320 240
Radius: 100
```

## 7. Output
The program displays a circle centered at `(320, 240)` with radius `100`.

The file [`output.png`](output.png) shows an illustrative expected output. The exact appearance and window size may vary depending on the graphics setup.

## 8. Result
The circle was drawn successfully using the Midpoint Circle Drawing Algorithm. The algorithm uses eight-way symmetry and an integer decision parameter to efficiently select pixels.

## 9. Conclusion
The Midpoint Circle Algorithm provides an efficient way to draw circles in raster graphics. By calculating points in one octant and reflecting them into the other seven octants, it avoids repeated calculations.
