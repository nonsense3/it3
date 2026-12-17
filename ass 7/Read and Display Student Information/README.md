# Assignment 7 - Question 3

## Question

Write a C++ program reads student information through keyboard and displays the same.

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
Enter student name: Ankit Dey
Enter roll number: 1004
Enter marks: 92.5
Student Information
Name: Ankit Dey
Roll: 1004
Marks: 92.5
```

### Explanation and walkthrough from the PDF

```text
The program reads student details from the keyboard into structure members.
```

### Working table

| Step | Current Data / Operation | Logic |
| --- | --- | --- |
| 1 | Student s | Creates a record for one student. |
| 2 | getline(cin, s.name) | Reads a name containing spaces. |
| 3 | cin &gt;&gt; s.roll | Reads the roll number. |
| 4 | cin &gt;&gt; s.marks | Reads marks. |
| 5 | cout | Prints the entered information. |

```text
1. A Student structure is declared with three members.
2. getline reads the complete student name.
3. cin reads the numeric roll number and marks.
4. The entered data is stored directly in s.
5. cout displays the saved student information.
```
