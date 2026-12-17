# Assignment 5 - Question 5

## Question

Sum of Array.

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
Sum of array elements = 30
```

### Explanation and walkthrough from the PDF

```text
The program calculates the sum of a predefined array by accumulating its values in a loop.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | arr[5] | 2, 4, 6, 8, 10 | Defines the array. |
| 2 | sum = 0 | 0 | Initializes the sum. |
| 3 | sum = sum + arr[i] | 2, 6, 12, 20, 30 | Adds each element successively. |
| 4 | cout &lt;&lt; sum | 30 | Displays the final sum. |

```text
1. The program declares and initializes an array of five integers.
2. The sum variable starts at zero.
3. The loop adds each array element to sum.
4. The final sum is 30 and is printed using cout.
```
