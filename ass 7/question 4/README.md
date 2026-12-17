# Assignment 7 - Question 4

## Question

Write a C++ Program assigns data to members of a structure variable and displays the contents.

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
Book ID: 101
Title: C++ Programming
Price: 450.5
```

### Explanation and walkthrough from the PDF

```text
The program assigns values to the members of a Book structure and displays them.
```

### Working table

| Step | Current Data / Operation | Logic |
| --- | --- | --- |
| 1 | struct Book | Defines the id, title and price fields. |
| 2 | Book b | Declares a structure variable. |
| 3 | b.id = 101 | Assigns the book identifier. |
| 4 | b.title, b.price | Assigns title and price. |
| 5 | cout | Displays all member values. |

```text
1. The Book structure stores three related fields.
2. A Book variable b is created.
3. Values are assigned using the dot operator.
4. The contents are displayed using cout.
```
