# Assignment 6 - Question 5

## Question

Count number of words in a string.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass6.pdf`. Names and roll numbers inside the original programs are preserved.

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
Enter a sentence: I love learning C++ programming
Number of words = 5
```

### Explanation and walkthrough from the PDF

```text
The program uses stringstream to separate whitespace-delimited words and count them.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | text | I love learning C++ programming | Reads the complete sentence. |
| 2 | stringstream stream(text) | Input stream | Splits the text on whitespace. |
| 3 | while (stream &gt;&gt; word) | 5 iterations | Extracts one word each time. |
| 4 | count | 5 | Stores the number of words. |

```text
1. getline reads the full sentence.
2. stringstream allows words to be extracted using >>.
3. Each successful extraction increases count by one.
4. The final count is displayed; repeated spaces are ignored.
```
