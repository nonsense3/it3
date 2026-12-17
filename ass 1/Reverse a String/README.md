# Assignment 1 - Question 2

## Question

write a program on Reverse a string and explain the program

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
Enter a string : HELLO
Reversed String : OLLEH
```

### Explanation and walkthrough from the PDF

```text
-
```

### Working table

| Step | Current Character | Position | Logic |
| --- | --- | --- | --- |
| 1 | H | 0 | First character of the string |
| 2 | E | 1 | Second character of the string |
| 3 | L | 2 | Third character of the string |
| 4 | L | 3 | Fourth character of the string |
| 5 | O | 4 | Last character of the string |

```text
1. Declare the string
- char str[100]; creates a character array that can store the string.
2. Read the string
- scanf("%s", str); takes a string as input from the user.
- For example, the user enters HELLO.
3. Find the length
- strlen(str) calculates the number of characters in the string.
- For HELLO, the length is 5.
4. Start from the last character
- The for loop starts with i = length - 1.
- Since the length is 5, the starting position is 4.
5. Print characters in reverse
- The loop decreases i by 1 each time.
- Characters are printed from position 4 to position 0.
6. Display the result
- The characters O, L, L, E, H are printed.
- Therefore, the reversed string is OLLEH.
```

## Original program limitations

The original scanf reads one whitespace-delimited word and has no field-width bound; use inputs shorter than 100 characters.
