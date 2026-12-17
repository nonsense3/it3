# Assignment 2 - Question 1

## Question

Write a C++ Program for Hello World.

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
Hello World
```

### Explanation and walkthrough from the PDF

```text
Consider the program that displays the message Hello World.
```

### Working table

| Step | Current Data | Value / Operation | Logic |
| --- | --- | --- | --- |
| 1 | cout | Displays the required text on the screen. |  |
| 2 | "Ankit Dey,25CS2031004" | Prints the student's name and roll number. |  |
| 3 | "Hello World" | Prints the Hello World message. |  |
| 4 | return 0 | Ends the program successfully. |  |

```text
1. The program includes the iostream header file for input and output operations.
2. using namespace std allows the use of cout without writing std::cout.
3. cout is used to display the name, roll number, and Hello World message.
4. return 0 indicates that the program has completed successfully.
```
