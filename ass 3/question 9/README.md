# Assignment 3 - Question 9

## Question

Write a C++ program to check prime number.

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
Enter a number: 29
The number is Prime
```

### Explanation and walkthrough from the PDF

```text
-
A prime number has exactly two factors: 1 and itself. The program checks whether the number is divisible by any
value from 2 to n/2.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | n = 29 | Check i = 2 | 29 % 2 != 0 |
| 2 | i = 3 to 14 | Check divisibility | No divisor is found. |
| 3 | prime | true | 29 is Prime. |

```text
1. Read the number n.
2. Assume the number is prime by setting prime to true.
3. Numbers less than or equal to 1 are not prime.
4. Check divisibility from 2 to n/2.
5. If any divisor is found, set prime to false and stop the loop.
6. Display whether the number is Prime or not.
```
