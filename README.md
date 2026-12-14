# DDA Line Drawing Algorithm

A C++ implementation of the **Digital Differential Analyzer (DDA) Line Drawing Algorithm**, a fundamental line rasterization technique in Computer Graphics and Visualization.

The program accepts starting and ending coordinates from the user, transforms the graphics window's coordinate system into a Cartesian coordinate system, and plots a straight line using incremental coordinate calculations.

## Features

- Implements the DDA line drawing algorithm.
- Accepts user-defined starting and ending coordinates.
- Transforms screen coordinates into a Cartesian coordinate system.
- Displays the X-axis and Y-axis.
- Uses incremental calculations to determine pixel positions.
- Visualizes the generated line using `graphics.h`.

## Algorithm

The DDA algorithm generates a line by calculating intermediate points between two endpoints.

Given two points:

- Starting point: `(x1, y1)`
- Ending point: `(x2, y2)`

The algorithm calculates:

**1. Calculate differences**

```cpp
dx = x2 - x1;
dy = y2 - y1;
```

**2. Determine the number of steps**

```cpp
steps = max(abs(dx), abs(dy));
```

**3. Calculate increments**

```cpp
xIncrement = dx / steps;
yIncrement = dy / steps;
```

**4. Generate intermediate points**

Starting from `(x1, y1)`, increment X and Y in each iteration and plot the corresponding pixel.

## Coordinate System

The program uses a Cartesian coordinate system with its origin positioned at the centre of the graphics window.

Screen coordinate transformation:

```cpp
screenX = centerX + round(x);
screenY = centerY - round(y);
```

This transformation accounts for the difference between Cartesian and screen coordinate systems.

## Technologies Used

- **Programming Language:** C++
- **Graphics Library:** WinBGIm (`graphics.h`)
- **Concepts:** Computer Graphics, Rasterization, DDA Algorithm, Coordinate Transformation

## Requirements

- C++ compiler
- WinBGIm graphics library
- Windows environment with compatible graphics support

## Execution

1. Clone this repository.
2. Configure the WinBGIm graphics library in your C++ compiler.
3. Compile and execute the source file.
4. Enter the starting and ending coordinates when prompted.
5. View the generated line in the graphics window.

## Learning Objectives

- Understand the fundamentals of raster graphics.
- Explore incremental line generation.
- Understand Cartesian and screen coordinate transformations.
- Implement mathematical algorithms using C++.

## License

This project is open-source and available for educational and learning purposes.
