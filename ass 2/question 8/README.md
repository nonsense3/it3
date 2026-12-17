# Assignment 2 - Question 8

## Question

Write a C++ program to swap two numbers.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass2.pdf`. Names and roll numbers inside the original programs are preserved.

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
Enter two numbers: 10 20
After swapping: 20 10
```

### Explanation and walkthrough from the PDF

```text
The program swaps two numbers using a temporary variable.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | a = 10, b = 20 | Initial values | The two input values are stored. |
| 2 | temp = a | temp = 10 | The value of a is temporarily stored. |
| 3 | a = b | a = 20 | The value of b is assigned to a. |
| 4 | b = temp | b = 10 | The original value of a is assigned to b. |

```text
1. The variables a, b, and temp are declared.
2. The user enters two numbers.
3. temp stores the original value of a so it is not lost.
4. The value of b is assigned to a.
5. The original value of a, stored in temp, is assigned to b.
6. Therefore, the two values are successfully swapped.
```
