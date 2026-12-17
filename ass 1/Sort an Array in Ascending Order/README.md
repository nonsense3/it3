# Assignment 1 - Question 4

## Question

write a program on Sort an array in ascending order and explain the program.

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
 Enter 6 elements: 45 12 78 23 9 56
Array in ascending order: 9 12 23 45 56 78
```

### Explanation and walkthrough from the PDF

```text
Consider the following array:
Array: 45, 12, 78, 23, 9, 56
The program compares the elements of the array and swaps them whenever the left element is greater than
the right element. In this way, the smallest elements are moved towards the beginning of the array.
```

### Working table

| Step | Current Comparison | Array After Comparison | Logic |
| --- | --- | --- | --- |
| 1 | 45 and 12 | 12, 45, 78, 23, 9, 56 | 45 &gt; 12, so swap |
| 2 | 12 and 78 | 12, 45, 78, 23, 9, 56 | 12 &lt; 78, no change |
| 3 | 12 and 23 | 12, 45, 78, 23, 9, 56 | 12 &lt; 23, no change |
| 4 | 12 and 9 | 9, 45, 78, 23, 12, 56 | 12 &gt; 9, so swap |
| 5 | 9 and 56 | 9, 45, 78, 23, 12, 56 | 9 &lt; 56, no change |
| 6 | 45 and 23 | 9, 23, 78, 45, 12, 56 | 45 &gt; 23, so swap |
| 7 | 23 and 12 | 9, 12, 78, 45, 23, 56 | 23 &gt; 12, so swap |
| 8 | 78 and 45 | 9, 12, 45, 78, 23, 56 | 78 &gt; 45, so swap |
| 9 | 45 and 23 | 9, 12, 23, 78, 45, 56 | 45 &gt; 23, so swap |
| 10 | 78 and 45 | 9, 12, 23, 45, 78, 56 | 78 &gt; 45, so swap |
| 11 | 78 and 56 | 9, 12, 23, 45, 56, 78 | 78 &gt; 56, so swap |

```text
1. Declare the array
- int arr[100]; creates an integer array that can store up to 100 elements.
2. Read the number of elements
- The user enters the number of elements.
- In this example, n = 6.
3. Read array elements
- The user enters:
45, 12, 78, 23, 9, 56
4. Compare the elements
- The outer for loop selects an element.
- The inner for loop compares it with the remaining elements.
5. Check the condition
- if(arr[i] > arr[j]) checks whether the first element is greater than the second element.
- If it is greater, the two elements are swapped.
6. Swap the elements
- A temporary variable temp is used:
7. temp = arr[i];
8. arr[i] = arr[j];
arr[j] = temp;
9. Repeat the process
- The comparison and swapping continue until all elements are arranged from smallest to
largest.
10. Display the sorted array
- The final array is:
9, 12, 23, 45, 56, 78
```

## Original program limitations

The original array holds at most 100 integers. Use a valid element count from 1 to 100.
