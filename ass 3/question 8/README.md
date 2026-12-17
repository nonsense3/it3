# Assignment 3 - Question 8

## Question

Write a C++ program to reverse given number.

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
Reversed number = 54321
```

### Explanation and walkthrough from the PDF

```text
-
The program extracts the last digit of the number and builds the reversed number digit by digit.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | 12345 | digit = 5 | reverse = 5 |
| 2 | 1234 | digit = 4 | reverse = 54 |
| 3 | 123 | digit = 3 | reverse = 543 |
| 4 | 12 | digit = 2 | reverse = 5432 |
| 5 | 1 | digit = 1 | reverse = 54321 |

```text
1. Declare n, reverse and digit.
2. Take the number as input.
3. Use n % 10 to extract the last digit.
4. Add the digit to reverse using reverse * 10 + digit.
5. Remove the last digit using integer division n / 10.
6. Repeat until n becomes 0.
```

### Transcription corrections

- Added the missing semicolon after `cin >> n`.
