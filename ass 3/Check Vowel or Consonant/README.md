# Assignment 3 - Question 3

## Question

Write a C++ Program To Find If A Character Is Vowel Or Consonant.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass3.pdf`. Names and roll numbers inside the original programs are preserved.

## Program

Source: [main.cpp](main.cpp)

Compile and run from this question folder (GCC/MinGW):

```powershell
g++ -std=c++11 -Wall -Wextra main.cpp -o main.exe
.\main.exe
```

### Sample session from the PDF

```text
Enter a character: E
The character is a Vowel
```

### Explanation and walkthrough from the PDF

```text
-
The program checks the entered character against the five vowels in both lowercase and uppercase.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | ch = E | Input character | Character E is stored. |
| 2 | E == A/E/I/O/U | True | The vowel condition is satisfied. |
| 3 | Output | Vowel | The character is a vowel. |

```text
1. Declare a character variable ch.
2. Take one character as input.
3. Compare it with a, e, i, o, u and their uppercase forms.
4. If any comparison is true, print Vowel.
5. Otherwise, print Consonant.
```

## Original program limitations

The original program assumes an alphabetic input; every non-vowel, including digits and punctuation, is classified as a consonant.
