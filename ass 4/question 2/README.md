# Assignment 4 - Question 2

## Question

Write a program that calculates 6^5. Declare your own function to do this.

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
6 raised to power 5 = 7776
```

### Explanation and walkthrough from the PDF

```text
A user-defined power() function multiplies the base by itself the specified number
of times.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | result = 1 | 1 | Initializes the product. |
| 2 | Loop i = 1 to 5 | 6, 36, 216, 1296, 7776 | Multiplies by 6 in each iteration. |
| 3 | return result | 7776 | Returns the calculated power. |

```text
1. The function power() accepts a base and a non-negative integer exponent.
2. The loop performs five multiplications for 6^5.
3. The main function calls power(6, 5) and displays 7776.
```
