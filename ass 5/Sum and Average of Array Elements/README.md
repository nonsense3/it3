# Assignment 5 - Question 3

## Question

Display Sum and Average of Array Elements Using for Loop.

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
Enter 5 array elements: 10 20 30 40 50
Sum = 150
Average = 30
```

### Explanation and walkthrough from the PDF

```text
The program uses a for loop to add five array elements and divides the sum by five to find the average.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | sum = 0 | 0 | Initializes the accumulator. |
| 2 | sum += arr[i] | 150 | Adds all five values. |
| 3 | sum / 5.0 | 30 | Calculates the arithmetic mean. |
| 4 | cout | 150 and 30 | Displays sum and average. |

```text
1. The program takes five integers as input.
2. The for loop adds each entered value to sum.
3. Dividing by 5.0 calculates the average as a floating-point value.
4. Both results are printed using cout.
```
