# Assignment 3 - Question 12

## Question

Write a C++ program to print sum of digits.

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
Enter a number: 12345
Sum of digits = 15
```

### Explanation and walkthrough from the PDF

```text
-
The program extracts each digit from the number and adds the digits until the number becomes zero.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | 12345 | digit = 5 | sum = 5 |
| 2 | 1234 | digit = 4 | sum = 9 |
| 3 | 123 | digit = 3 | sum = 12 |
| 4 | 12 | digit = 2 | sum = 14 |
| 5 | 1 | digit = 1 | sum = 15 |

```text
1. Declare n, digit and initialize sum to 0.
2. Take the number as input.
3. Extract the last digit using n % 10.
4. Add the extracted digit to sum.
5. Remove the last digit using n / 10.
6. Repeat until n becomes 0 and display sum.
```
