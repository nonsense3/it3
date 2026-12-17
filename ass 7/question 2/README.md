# Assignment 7 - Question 2

## Question

Write a program to show one structure in multiple variables.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass7.pdf`. Names and roll numbers inside the original programs are preserved.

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
Student 1: Ankit, 1004
Student 2: Rahul, 1005
```

### Explanation and walkthrough from the PDF

```text
A single structure definition can create several independent variables.
```

### Working table

| Step | Current Data / Operation | Logic |
| --- | --- | --- |
| 1 | struct Student | Defines a reusable structure type. |
| 2 | Student s1 | Creates and initializes the first student. |
| 3 | Student s2 | Creates and initializes the second student. |
| 4 | s1 and s2 | Hold separate values in the same member layout. |

```text
1. Student is defined once.
2. Two independent variables, s1 and s2, use the same structure.
3. Each variable stores its own name and roll.
4. Both sets of details are printed.
```
