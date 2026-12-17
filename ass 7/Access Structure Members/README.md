# Assignment 7 - Question 1

## Question

Write a program to access Structure Members.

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
Name: Ankit Dey
Roll: 1004
Marks: 88.5
```

### Explanation and walkthrough from the PDF

```text
The dot (.) operator accesses the members of a structure variable.
```

### Working table

| Step | Current Data / Operation | Logic |
| --- | --- | --- |
| 1 | struct Student | Defines name, roll and marks members. |
| 2 | Student s | Creates a structure variable. |
| 3 | s.name, s.roll, s.marks | Assigns values to individual members. |
| 4 | cout | Displays the stored values. |

```text
1. The Student structure groups related data of different types.
2. A variable s is declared using the structure type.
3. Members are accessed with the dot operator.
4. cout displays each member value.
```
