# Assignment 3 - Question 11

## Question

Write a C++ program to check armstrong number.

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
Enter a number: 153
The number is an Armstrong Number
```

### Explanation and walkthrough from the PDF

```text
-
For this program, the entered three-digit number is checked by adding the cubes of its digits. If the sum equals the
original number, it is an Armstrong number.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | 153 | digit = 3 | sum = 27 |
| 2 | 15 | digit = 5 | sum = 27 + 125 = 152 |
| 3 | 1 | digit = 1 | sum = 152 + 1 = 153 |
| 4 | Original vs Sum | 153 = 153 | Armstrong Number. |

```text
1. Store the entered number in original.
2. Extract each digit using n % 10.
3. Add the cube of each digit to sum.
4. Remove the last digit using n / 10.
5. Compare sum with original.
6. If both are equal, print Armstrong Number.
```

### Transcription corrections

- Added the missing semicolon after `original = n`.

## Original program limitations

This original implementation sums cubes and is intended for three-digit Armstrong numbers; it is not the general n-digit algorithm.
