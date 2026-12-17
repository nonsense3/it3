# Assignment 6 - Question 2

## Question

Compare Two Strings.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass6.pdf`. Names and roll numbers inside the original programs are preserved.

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
Enter first string: Apple
Enter second string: Apple
Both strings are equal
```

### Explanation and walkthrough from the PDF

```text
The program compares two strings for exact equality using the == operator.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | first | Apple | Reads the first string. |
| 2 | second | Apple | Reads the second string. |
| 3 | first == second | true | Checks whether both strings match. |
| 4 | cout | Both strings are equal | Displays the comparison result. |

```text
1. Two string variables are declared.
2. getline accepts both input strings.
3. The == operator compares the strings character by character, including case.
4. The appropriate message is displayed.
```
