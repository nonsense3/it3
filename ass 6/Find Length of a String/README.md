# Assignment 6 - Question 4

## Question

Find the Length of a String.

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
Enter a string: Hello World
Length of string = 11
```

### Explanation and walkthrough from the PDF

```text
The program uses the length() member function to count characters, including spaces.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | text | Hello World | Stores the entered string. |
| 2 | text.length() | 11 | Counts all characters including the space. |
| 3 | cout | 11 | Displays the string length. |

```text
1. getline reads the full string, including spaces.
2. The length() function returns the number of characters.
3. The resulting length is displayed using cout.
```
