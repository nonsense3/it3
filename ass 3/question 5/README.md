# Assignment 3 - Question 5

## Question

Write a C++ Program To Print Multiplication Table of a Number.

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
Multiplication Table of 5:
5 x 1 = 5
5 x 2 = 10
5 x 3 = 15
5 x 4 = 20
5 x 5 = 25
5 x 6 = 30
5 x 7 = 35
5 x 8 = 40
5 x 9 = 45
5 x 10 = 50
```

### Explanation and walkthrough from the PDF

```text
-
The program uses a for loop to multiply the given number by values from 1 to 10.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | i = 1 | 5 × 1 = 5 | First table value. |
| 2 | i = 2 | 5 × 2 = 10 | Second table value. |
| 3 | i = 3 | 5 × 3 = 15 | Third table value. |
| 4 | i = 4 | 5 × 4 = 20 | Next value is printed. |
| 5 | i = 5 | 5 × 5 = 25 | Loop continues. |
| 6 | i = 6 to 10 | 30 to 50 | Remaining values are printed. |

```text
1. Read the number n.
2. Start a for loop from 1.
3. Continue the loop while i is less than or equal to 10.
4. Calculate n * i in every iteration.
5. Print each multiplication result.
```
