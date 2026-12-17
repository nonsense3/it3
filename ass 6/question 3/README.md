# Assignment 6 - Question 3

## Question

Reverse a String.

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
Enter a string: Computer
Reversed string: retupmoC
```

### Explanation and walkthrough from the PDF

```text
The program reads a string and builds its reverse by traversing from the last character to the first.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | text | Computer | Stores the input. |
| 2 | text.length() | 8 | Finds the number of characters. |
| 3 | Loop i = 7 to 0 | retupmoC | Appends characters in reverse order. |
| 4 | cout | retupmoC | Displays the reversed text. |

```text
1. The input string is read using getline.
2. The loop starts at the last valid character index.
3. Each character is appended to reversed.
4. The final reversed string is printed.
```
