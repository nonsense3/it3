# Assignment 2 - Question 6

## Question

Write a C++ program to print Fibonacci series without using recursion and using recursion.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass2.pdf`. Names and roll numbers inside the original programs are preserved.

## Without Recursion

Source: [without_recursion.cpp](without_recursion.cpp)

Compile and run from this question folder (GCC/MinGW):

```powershell
g++ -std=c++11 -Wall -Wextra without_recursion.cpp -o without_recursion.exe
.\without_recursion.exe
```

### Sample session from the PDF

```text
Ankit Dey,25CS2031004
Enter number of terms: 7
Fibonacci series: 0 1 1 2 3 5 8
```

### Explanation and walkthrough from the PDF

```text
Here the Fibonacci series is generated using a for loop. Each new term is obtained by adding the previous two
terms.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | a = 0, b = 1 | Initial two Fibonacci values are assigned. |  |
| 2 | cout &lt;&lt; a | Prints the current Fibonacci term. |  |
| 3 | c = a + b | Calculates the next term. |  |
| 4 | a = b; b = c | Moves the values forward for the next iteration. |  |

```text
1. The first two Fibonacci values are initialized as 0 and 1.
2. The for loop runs for the number of terms entered by the user.
3. The current value a is printed.
4. The next value is calculated by adding a and b.
5. The values are shifted and the process continues.
```

## With Recursion

Source: [with_recursion.cpp](with_recursion.cpp)

Compile and run from this question folder (GCC/MinGW):

```powershell
g++ -std=c++11 -Wall -Wextra with_recursion.cpp -o with_recursion.exe
.\with_recursion.exe
```

### Sample session from the PDF

```text
Ankit Dey,25CS2031004
Enter number of terms: 7
Fibonacci series: 0 1 1 2 3 5 8
```

### Explanation and walkthrough from the PDF

```text
The recursive function calls itself to calculate each Fibonacci term.
```

### Working table

| Step | Function Call | Result | Logic |
| --- | --- | --- | --- |
| 1 | fibonacci(0) | 0 | Base case returns 0. |
| 2 | fibonacci(1) | 1 | Base case returns 1. |
| 3 | fibonacci(2) | 1 | fibonacci(1) + fibonacci(0). |
| 4 | fibonacci(3) | 2 | fibonacci(2) + fibonacci(1). |
| 5 | fibonacci(4) | 3 | fibonacci(3) + fibonacci(2). |
| 6 | fibonacci(5) | 5 | fibonacci(4) + fibonacci(3). |
| 7 | fibonacci(6) | 8 | fibonacci(5) + fibonacci(4). |

```text
1. The function fibonacci(int n) is defined to calculate a Fibonacci term.
2. If n is 0, the function returns 0. This is the first base case.
3. If n is 1, the function returns 1. This is the second base case.
4. For other values, the function returns fibonacci(n - 1) + fibonacci(n - 2).
5. The main function calls fibonacci() for each term and prints the series.
```

## Original program limitations

The original versions use int and do not validate the term count. Keep iterative examples small (at most 45 terms for 32-bit int); recursive evaluation also becomes slow for large inputs.
