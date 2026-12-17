# Assignment 4 - Question 3

## Question

Write a C++ Program To Perform All Arithmetic Operations Using Functions.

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
Enter two numbers: 20 5
Addition = 25
Subtraction = 15
Multiplication = 100
Division = 4
```

### Explanation and walkthrough from the PDF

```text
Separate user-defined functions perform addition, subtraction, multiplication, and
division.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | add(20, 5) | 25 | Adds both numbers. |
| 2 | subtract(20, 5) | 15 | Subtracts the second number. |
| 3 | multiply(20, 5) | 100 | Multiplies the numbers. |
| 4 | divide(20, 5) | 4 | Divides the first number by the second. |

```text
1. The program reads two numbers using cin.
2. Each arithmetic operation is implemented as a separate function.
3. Before division, the program checks that the divisor is not zero.
4. The calculated results are displayed using cout.
```
