# Assignment 3 - Question 7

## Question

Write a C++ program to print factorial of a number.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass3.pdf`. Names and roll numbers inside the original programs are preserved.

## Program

Source: [main.cpp](main.cpp)

Compile and run from this question folder (GCC/MinGW):

```powershell
g++ -std=c++11 -Wall -Wextra main.cpp -o main.exe
.\main.exe
```

### Sample session from the PDF

```text
Enter a number: 5
Factorial = 120
```

### Explanation and walkthrough from the PDF

```text
-
The program calculates factorial by multiplying all integers from 1 to the entered number.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | i = 1 | 1 × 1 | factorial = 1 |
| 2 | i = 2 | 1 × 2 | factorial = 2 |
| 3 | i = 3 | 2 × 3 | factorial = 6 |
| 4 | i = 4 | 6 × 4 | factorial = 24 |
| 5 | i = 5 | 24 × 5 | factorial = 120 |

```text
1. Declare n and initialize factorial to 1.
2. Read the number from the user.
3. Use a for loop from 1 to n.
4. Multiply factorial by i in each iteration.
5. Display the final factorial.
```

## Original program limitations

Use non-negative inputs from 0 to 20 to keep the factorial within signed 64-bit range. The original program does not validate this.
