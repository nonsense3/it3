# Assignment 6 - Question 1

## Question

String Concatenation.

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
Enter first string: Hello
Enter second string: World
Concatenated string: Hello World
```

### Explanation and walkthrough from the PDF

```text
The program joins two input strings using the + operator.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | first | Hello | Stores the first string. |
| 2 | second | World | Stores the second string. |
| 3 | first + " " + second | Hello World | Combines the strings with a space. |

```text
1. The string header supports the string data type.
2. getline reads each complete input line.
3. The + operator concatenates the strings with a space between them.
4. cout prints the resulting string.
```
