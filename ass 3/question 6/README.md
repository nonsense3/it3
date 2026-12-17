# Assignment 3 - Question 6

## Question

Write a C++ Program To Find Sum of First N Natural Numbers.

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
Enter N: 10
Sum of first 10 natural numbers = 55
```

### Explanation and walkthrough from the PDF

```text
-
The program adds all natural numbers starting from 1 up to N using a for loop.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | i = 1 | sum = 0 + 1 | sum = 1 |
| 2 | i = 2 | sum = 1 + 2 | sum = 3 |
| 3 | i = 3 | sum = 3 + 3 | sum = 6 |
| 4 | i = 4 | sum = 6 + 4 | sum = 10 |
| 5 | i = 5 | sum = 10 + 5 | sum = 15 |
| 6 | i = 6 to 10 | Continue addition | Final sum = 55 |

```text
1. Declare n and initialize sum to 0.
2. Read the value of N.
3. Start a loop from 1 to N.
4. Add each value of i to sum.
5. After the loop, display the final sum.
```
