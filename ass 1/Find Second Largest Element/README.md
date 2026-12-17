# Assignment 1 - Question 1

## Question

Write a program on Find the second largest element and explain the program

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass1.pdf`. Names and roll numbers inside the original programs are preserved.

## Program

Source: [main.c](main.c)

Compile and run from this question folder (GCC/MinGW):

```powershell
gcc -std=c11 -Wall -Wextra main.c -o main.exe
.\main.exe
```

### Sample session from the PDF

```text
Enter the number of elements: 6
Enter 6 elements:
10 25 7 45 32 18
Largest element = 45
Second largest element = 32
```

### Explanation and walkthrough from the PDF

```text
Consider the following array:
Array: 10, 25, 7, 45, 32, 18
```

### Working table

| Step | Current Data | Largest | Second Largest | Logic |
| --- | --- | --- | --- | --- |
| 1 | 10 | 10 | 10 | First value is assigned initially |
| 2 | 25 | 25 | 10 | 25 &gt; 10, so 10 becomes second largest |
| 3 | 7 | 25 | 10 | 7 is smaller than 10, no change |
| 4 | 45 | 45 | 25 | 45 &gt; 25, so 25 becomes second largest |
| 5 | 32 | 45 | 32 | 32 &lt; 45 but 32 &gt; 25, so second largest = 32 |
| 6 | 18 | 45 | 32 | 18 32, so no change |

```text
1. First element = 10
Largest = 10
1. Second Largest = 10
2. Second element = 25
1. 25 > 10
2. Largest = 25
3. Second Largest = 10
3. Third element = 7
1. 7 is smaller than 25 and 10
2. No change
3. Largest = 25
4. Second Largest = 10
4. Fourth element = 45
1. 45 > 25
2. Previous Largest (25) becomes Second Largest
3. Largest = 45
4. Second Largest = 25
5. Fifth element = 32
1. 32 < 45 but 32 > 25
2. Largest = 45
3. Second Largest = 32
6. Sixth element = 18
1. 18 < 32
2. No change
3. Largest = 45
4. Second Largest = 32
```

## Original program limitations

The original initialization does not find the second distinct largest value correctly when the first element is already the maximum. It also does not handle fewer than two distinct values. The original algorithm is preserved.
