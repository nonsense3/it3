# Assignment 4 - Question 5

## Question

Write a C++ Program To Swap Two Numbers Without Using Third Variable Using Functions.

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
Enter two numbers: 10 20
After swapping: 20 10
```

### Explanation and walkthrough from the PDF

```text
The user-defined swapNumbers() function uses the XOR operator to exchange two
integers without a third variable.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | a = 10, b = 20 | Initial values | Stores both numbers. |
| 2 | a = a ^ b | a = 30 | Combines values using bitwise XOR. |
| 3 | b = a ^ b | b = 10 | Restores the original value of a in b. |
| 4 | a = a ^ b | a = 20 | Restores the original value of b in a. |

```text
1. The function accepts both variables by reference, so the originals are modified.
2. The XOR operator swaps integer values without a temporary variable.
3. The if condition skips unnecessary XOR operations when values are equal.
4. cout displays the exchanged values.
```
