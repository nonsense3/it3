# Assignment 3 - Question 1

## Question

Write a C++ Program To Check Whether Number is Even Or Odd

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
Enter a number: 24
The number is Even
```

### Explanation and walkthrough from the PDF

```text
-
The program checks whether the entered number is divisible by 2. If the remainder is 0, the number is even;
otherwise, it is odd.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | n = 24 | 24 % 2 = 0 | Condition is true, so the number is Even. |
| 2 | n % 2 == 0 | True | The if statement executes. |
| 3 | Output | Even | The result is displayed. |

```text
1. Declare an integer variable n.
2. Take the number as input using cin.
3. Use the modulus operator (%) to find the remainder after division by 2.
4. If the remainder is 0, print Even; otherwise, print Odd.
```
