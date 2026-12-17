# Assignment 1 - Question 5

## Question

write a program on Copy a string using pointers and explain the program.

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
Enter a string: Hello World
 Original string = Hello World
 Copied string = Hello World
```

### Explanation and walkthrough from the PDF

```text
Consider the following string:
String: Hello World
The program copies the contents of one string into another string using pointers.
Step-by-Step Explanation
Step 1: Declare the character arrays
char str1[100], str2[100];

str1 stores the original string and str2 stores the copied string.
Step 2: Declare pointer variables
char *source, *destination;
source is used to point to the original string, while destination points to the string where the data will be
copied.
Step 3: Read the string
fgets(str1, sizeof(str1), stdin);
This statement reads a string from the user and stores it in str1.
Step 4: Assign addresses to pointers
source = str1;
destination = str2;
Here, source points to the first character of str1, and destination points to the first character of str2.
Step 5: Copy the string using pointers
while(*source != '\0')
{
    *destination = *source;
    source++;
    destination++;
}
The while loop copies each character one by one.
- *source gives the character currently pointed to by source.
- *destination stores that character in str2.
- source++ moves the pointer to the next character of str1.
- destination++ moves the pointer to the next position of str2.
- The loop stops when the null character '\0' is reached.
Step 6: Add the null character
*destination = '\0';
The null character marks the end of the copied string.
```

### Working table

| Step | Character | source points to | destination stores |
| --- | --- | --- | --- |
| 1 | H | H | H |
| 2 | e | e | e |
| 3 | l | l | l |
| 4 | l | l | l |
| 5 | o | o | o |
| 6 | Space | Space | Space |
| 7 | W | W | W |
| 8 | o | o | o |
| 9 | r | r | r |
| 10 | l | l | l |
| 11 | d | d | d |

### Transcription corrections

- Separated the two header directives onto individual lines so both headers are included correctly.
