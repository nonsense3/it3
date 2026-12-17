# Assignment 5 - Question 2

## Question

Take Inputs from User and Store Them in an Array.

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
Enter 5 array elements: 5 10 15 20 25
Stored elements: 5 10 15 20 25
```

### Explanation and walkthrough from the PDF

```text
The program accepts five integers from the user, stores them in an array, and displays the stored values.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | int arr[5] | Five positions | Creates space for five integers. |
| 2 | cin &gt;&gt; arr[i] | 5, 10, 15, 20, 25 | Stores the entered values. |
| 3 | cout &lt;&lt; arr[i] | 5 10 15 20 25 | Displays the stored elements. |

```text
1. The array arr can hold five integer values.
2. The first for loop reads each element using cin.
3. The second for loop prints the values from the array.
```
