# Assignment 3 - Question 2

## Question

Write a C++ Program to Find Largest Among Three Numbers.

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
Enter three numbers: 25 42 18
Largest number = 42
```

### Explanation and walkthrough from the PDF

```text
-
The program compares three numbers using if-else conditions and stores the greatest value in largest.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | 25, 42, 18 | a=25, b=42, c=18 | a is not largest. |
| 2 | 42 &gt;= 25 and 42 &gt;= 18 | True | b is the largest. |
| 3 | largest | 42 | 42 is displayed. |

```text
1. Declare three integer variables a, b, c and largest.
2. Read the three numbers from the user.
3. Compare a with b and c.
4. If a is not largest, compare b with a and c.
5. Otherwise c is the largest.
6. Display the value stored in largest.
```

### Transcription corrections

- Added the missing semicolon after `largest = c`.
