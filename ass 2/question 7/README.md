# Assignment 2 - Question 7

## Question

Write a C++ program to add two numbers.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass2.pdf`. Names and roll numbers inside the original programs are preserved.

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
Enter two numbers: 25 35
Sum = 60
```

### Explanation and walkthrough from the PDF

```text
The program reads two numbers and calculates their sum.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | a, b | Input values | Store the two input numbers. |
| 2 | cin &gt;&gt; a &gt;&gt; b | 25 and 35 | Reads both numbers from the user. |
| 3 | sum = a + b | 60 | Adds the two numbers. |
| 4 | cout &lt;&lt; sum | 60 | Displays the calculated sum. |

```text
1. Three integer variables a, b, and sum are declared.
2. The user enters two numbers using cin.
3. The expression a + b calculates their sum.
4. The result is stored in sum.
5. cout displays the final sum.
```
