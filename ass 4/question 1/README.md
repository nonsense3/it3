# Assignment 4 - Question 1

## Question

Use sqrt, pow, and abs function with cout function.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass4.pdf`. Names and roll numbers inside the original programs are preserved.

## Program

Source: [main.cpp](main.cpp)

Compile and run from this question folder (GCC/MinGW):

```powershell
g++ -std=c++11 -Wall -Wextra main.cpp -o main.exe
.\main.exe
```

### Sample session from the PDF

```text
Ankit Dey,25CS2031004
Square root of 64 = 8
2 raised to power 5 = 32
Absolute value of -25 = 25
```

### Explanation and walkthrough from the PDF

```text
The program demonstrates three standard mathematical functions and prints their
results using cout.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | sqrt(64.0) | 8 | Finds the square root of 64. |
| 2 | pow(2.0, 5.0) | 32 | Raises 2 to the fifth power. |
| 3 | abs(-25) | 25 | Returns the non-negative magnitude. |

```text
1. The cmath header provides sqrt() and pow().
2. The cstdlib header provides the integer abs() overload.
3. cout prints the calculated values on the screen.
```
