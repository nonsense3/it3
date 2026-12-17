# Assignment 4 - Question 4

## Question

Write a program to print the Fibonacci series in C++ Using Function.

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
Enter number of terms: 7
Fibonacci series: 0 1 1 2 3 5 8
```

### Explanation and walkthrough from the PDF

```text
The function printFibonacci() prints each Fibonacci number by adding the previous
two terms.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | a = 0, b = 1 | 0, 1 | Sets the initial terms. |
| 2 | next = a + b | 1 | Computes the next value. |
| 3 | a = b; b = next | 1, 1 | Shifts the values for the next iteration. |
| 4 | Repeat for n terms | 0 1 1 2 3 5 8 | Prints the required series. |

```text
1. The user enters the number of terms.
2. The printFibonacci() function uses a loop, without recursion.
3. Each iteration prints a and updates the two stored values.
4. The program limits n to 93 to avoid overflow of signed 64-bit Fibonacci values.
```

## Original program limitations

The PDF permits up to 93 terms, but its loop calculates unused future terms and can overflow signed long long at 92 or 93 iterations. Use at most 91 terms with the preserved implementation.
