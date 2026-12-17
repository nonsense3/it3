# Assignment 5 - Question 1

## Question

Displaying array elements.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass5.pdf`. Names and roll numbers inside the original programs are preserved.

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
Array elements: 10 20 30 40 50
```

### Explanation and walkthrough from the PDF

```text
The program displays the values of a predefined integer array using a for loop.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | arr[5] | 10, 20, 30, 40, 50 | Initializes five array elements. |
| 2 | i = 0 to 4 | Five iterations | Visits every valid array index. |
| 3 | cout &lt;&lt; arr[i] | 10 20 30 40 50 | Prints each element in order. |

```text
1. An integer array with five values is declared.
2. The loop starts at index 0 and ends at index 4.
3. Each value is accessed through arr[i] and printed with cout.
```
