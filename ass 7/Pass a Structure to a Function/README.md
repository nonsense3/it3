# Assignment 7 - Question 5

## Question

Write a program to passing structure to functions.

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
Marks: 90.5
```

### Explanation and walkthrough from the PDF

```text
A structure variable is passed to a function as a read-only reference.
```

### Working table

| Step | Current Data / Operation | Logic |
| --- | --- | --- |
| 1 | struct Student | Defines the student record. |
| 2 | Student s | Creates and initializes a student. |
| 3 | displayStudent(s) | Passes the structure to a function. |
| 4 | const Student &amp;s | Receives the structure without copying it. |
| 5 | cout | Displays its members inside the function. |

```text
1. The Student structure stores name, roll and marks.
2. The main function initializes a structure variable.
3. displayStudent(s) passes the record to a function.
4. The const reference avoids copying and prevents modification.
5. The function prints all structure members.
```
