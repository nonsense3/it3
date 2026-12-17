# Assignment 3 - Question 10

## Question

Write a C++ program to check palindrome number.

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
Enter a number: 121
The number is a Palindrome
```

### Explanation and walkthrough from the PDF

```text
-
The program reverses the entered number and compares it with the original number. If both are equal, the
number is a palindrome.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | 121 | digit = 1 | reverse = 1 |
| 2 | 12 | digit = 2 | reverse = 12 |
| 3 | 1 | digit = 1 | reverse = 121 |
| 4 | Original vs Reverse | 121 = 121 | Palindrome. |

```text
1. Store the entered number in original.
2. Extract each digit using the modulus operator.
3. Construct the reversed number.
4. Compare original with reverse.
5. If both are equal, print Palindrome; otherwise print not Palindrome.
```
