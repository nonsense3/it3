# Assignment 1 - Question 6

## Question

print your name and roll no. in each program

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
Ankit Dey,25CS2031004
Enter a string: Hello World
Original string = Hello World
Copied string = Hello World
```

### Working table

For input HELLO:

| Step | Character &#42;p1 | Copied to &#42;p2 | Result in str2 |
| --- | --- | --- | --- |
| 1 | H | H | H |
| 2 | E | E | HE |
| 3 | L | L | HEL |
| 4 | L | L | HELL |
| 5 | O | O | HELLO |
| 6 | &#92;0 | &#92;0 | End of string |

### Explanation and walkthrough from the PDF

```text
-
The program is used to copy a string from one character array to another using pointers.
- str1[100] stores the original string.
- str2[100] stores the copied string.
- p1 and p2 are character pointers used to access the strings.
Step 1: Taking Input
scanf("%[^\n]", str1);
The user enters a string, which is stored in str1.
For example:
Hello World
Step 2: Assigning Pointers
p1 = str1;
p2 = str2;
p1 points to the first character of str1, while p2 points to the first position of str2.
Step 3: Copying the String
while (*p1 != '\0')
{
    *p2 = *p1;
    p1++;
    p2++;
}
The loop copies each character from str1 to str2.
Step 4: Adding Null Character
*p2 = '\0';
The null character marks the end of the copied string.
```

## Original program limitations

The original scanf has no field-width bound; use a nonempty line shorter than 100 characters. The name printed in this example is retained exactly as supplied.
