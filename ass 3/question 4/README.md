# Assignment 3 - Question 4

## Question

Write a C++ Program to Check Leap Year.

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
Enter a year: 2024
The year is a Leap Year
```

### Explanation and walkthrough from the PDF

```text
-
A year is a leap year if it is divisible by 400, or if it is divisible by 4 but not divisible by 100.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | year = 2024 | 2024 % 4 = 0 | Divisible by 4. |
| 2 | 2024 % 100 != 0 | True | It is not a century year. |
| 3 | Leap-year condition | True | 2024 is a Leap Year. |

```text
1. Read the year from the user.
2. Check whether the year is divisible by 400.
3. If not, check whether it is divisible by 4 and not divisible by 100.
4. If the condition is satisfied, print Leap Year.
5. Otherwise, print that it is not a Leap Year.
```
