# Assignment 2 - Question 3

## Question

Write a C++ program to implement cin object to take input from the user.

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
Enter your age: 19
Your age is: 19
```

### Explanation and walkthrough from the PDF

```text
The program uses the cin object to take an integer input from the user.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | age | An integer variable used to store the user's input. |  |
| 2 | cin &gt;&gt; age | Takes the age from the keyboard and stores it in age. |  |
| 3 | cout | Displays the entered age. |  |

```text
1. The variable age is declared as an integer.
2. cout asks the user to enter an age.
3. cin >> age reads the value entered by the user.
4. The entered value is stored in the variable age.
5. cout displays the value stored in age.
```
