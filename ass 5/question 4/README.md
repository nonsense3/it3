# Assignment 5 - Question 4

## Question

Find Largest Element of an Array.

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
Enter 5 array elements: 12 45 23 67 34
Largest element = 67
```

### Explanation and walkthrough from the PDF

```text
The program compares the elements of an array and keeps track of the largest value found.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | largest = arr[0] | 12 | Starts with the first element. |
| 2 | Compare arr[1] | 45 | Updates largest to 45. |
| 3 | Compare arr[2] | 23 | Keeps largest at 45. |
| 4 | Compare arr[3] | 67 | Updates largest to 67. |
| 5 | Compare arr[4] | 34 | Keeps largest at 67. |

```text
1. The user enters five integers into an array.
2. The first value is assigned to largest.
3. A loop compares each remaining value with largest.
4. Whenever a greater number is found, largest is updated.
5. The final largest element is displayed.
```
