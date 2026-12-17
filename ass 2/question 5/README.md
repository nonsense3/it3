# Assignment 2 - Question 5

## Question

Write a C++ program to read and print an integer value.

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
Enter an integer: 25
The integer value is: 25
```

### Explanation and walkthrough from the PDF

```text
The program reads an integer value using cin and prints it using cout.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | int num | Declares an integer variable. |  |
| 2 | cin &gt;&gt; num | Reads an integer from the user. |  |
| 3 | cout &lt;&lt; num | Prints the entered integer. |  |

```text
1. The variable num is declared as an integer.
2. The program asks the user to enter an integer.
3. cin reads the value and stores it in num.
4. cout displays the value stored in num.
5. The program terminates using return 0.
```
