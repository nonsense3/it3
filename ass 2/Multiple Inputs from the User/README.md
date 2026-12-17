# Assignment 2 - Question 4

## Question

Write a C++ program to implement multiple inputs from the user.

## Source

Transcribed from `RITU MANDAL_25CS2041014 ass2.pdf`. Names and roll numbers inside the original programs are preserved.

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
Enter your name: Ankit
Enter your age and marks: 19 85.5
Name = Ankit
Age = 19
Marks = 85.5
```

### Explanation and walkthrough from the PDF

```text
The program takes more than one input from the user using cin.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | name | Stores the user's name. |  |
| 2 | age | Stores the user's age. |  |
| 3 | marks | Stores the user's marks. |  |
| 4 | cin &gt;&gt; age &gt;&gt; marks | Reads two values in a single statement. |  |

```text
1. Three variables are declared: name, age, and marks.
2. cin is used to read the name from the user.
3. cin >> age >> marks reads two inputs consecutively.
4. The entered values are stored in their respective variables.
5. cout displays all the entered values.
```

### Transcription corrections

- Added the explicit <string> header for the string type.

## Original program limitations

The original cin >> name reads a single word, so enter a name without spaces.
