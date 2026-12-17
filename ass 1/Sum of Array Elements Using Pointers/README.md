# Assignment 1 - Question 3

## Question

write a program on Find sum of array elements using pointers and explain the program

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
Enter the number of elements: 5
Enter 5 elements: 10 20 30 40 50
Sum of array elements = 150
```

### Explanation and walkthrough from the PDF

```text
-
Consider the following array:
Array: 10, 20, 30, 40, 50
The program uses a pointer to access each element of the array and calculate their sum.
```

### Working table

| Step | Current Element | Pointer Points To | Sum | Logic |
| --- | --- | --- | --- | --- |
| 1 | 10 | 10 | 10 | sum = 0 + 10 |
| 2 | 20 | 20 | 30 | sum = 10 + 20 |
| 3 | 30 | 30 | 60 | sum = 30 + 30 |
| 4 | 40 | 40 | 100 | sum = 60 + 40 |
| 5 | 50 | 50 | 150 | sum = 100 + 50 |

```text
1. Declare the array
- int arr[100]; creates an integer array to store the elements.
2. Read the number of elements
- scanf("%d", &n); takes the number of elements from the user.
- In this example, n = 5.
3. Read array elements
- The for loop is used to enter the elements.
- The elements entered are:
10, 20, 30, 40, 50
4. Declare and assign the pointer
- int *ptr; declares an integer pointer.
- ptr = arr; stores the address of the first element of the array.
- Since arr represents the address of the first element, the pointer points to arr[0].
5. Calculate the sum using the pointer
- *ptr gives the value stored at the address pointed to by ptr.
- sum = sum + *ptr; adds the current array element to sum.
- ptr++; moves the pointer to the next array element.
6. Repeat the process
- The loop continues until all 5 elements have been accessed.
7. Display the result
- The final sum is:
- 10 + 20 + 30 + 40 + 50 = 150
```

## Original program limitations

The original array holds at most 100 integers. Use a valid element count from 1 to 100 and values whose sum fits in int.
