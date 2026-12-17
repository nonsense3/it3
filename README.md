# IT Workshop Lab Assignments

Programs and documentation extracted from the seven supplied assignment PDFs for YCS3104, IT Workshop Lab.

## Assignments

| Assignment | Topic | Questions | Source files |
| --- | --- | --- | --- |
| [ass 1](ass%201/README.md) | C arrays, strings, and pointers | 6 | 6 `.c` |
| [ass 2](ass%202/README.md) | C++ input/output and basic programs | 8 | 9 `.cpp` |
| [ass 3](ass%203/README.md) | Conditions, loops, and number programs | 12 | 12 `.cpp` |
| [ass 4](ass%204/README.md) | Mathematical and user-defined functions | 5 | 5 `.cpp` |
| [ass 5](ass%205/README.md) | Arrays | 5 | 5 `.cpp` |
| [ass 6](ass%206/README.md) | Strings | 5 | 5 `.cpp` |
| [ass 7](ass%207/README.md) | Structures | 5 | 5 `.cpp` |

Total: **46 question folders and 47 programs** (6 C and 41 C++).

## Folder layout

```text
ass 1/
  README.md
  Find Second Largest Element/
    main.c
    README.md
ass 2/
  Find Second Largest Element/
    main.cpp
    README.md
  Fibonacci Series With and Without Recursion/
    without_recursion.cpp
    with_recursion.cpp
    README.md
...
ass 7/
```

Folders are named after their question topics. Each question has its original prompt, standalone source file(s), compilation commands, sample session, and explanation in `README.md`. Assignment 2, question 6 contains two independent programs for the two Fibonacci implementations.

## Build and run

Install GCC/G++ (for example, MinGW on Windows), open a question folder, and run its documented commands. Each source file has its own `main` function and must be compiled separately.

```powershell
cd "ass 1/Find Second Largest Element"
gcc -std=c11 -Wall -Wextra main.c -o main.exe
.\main.exe
```

For C++ questions, use `g++ -std=c++11 -Wall -Wextra main.cpp -o main.exe`.

## Transcription notes

The PDFs have Ritu Mandal in their headers, while many program examples print Ankit Dey and roll number 25CS2031004. These example values are preserved exactly; they have not been treated as instructions to change the files.

Only compilation-related corrections were made:

- Assignment 1, question 5: separated two `#include` directives onto individual lines.
- Assignment 2, question 4: added the explicit `<string>` header.
- Assignment 3, questions 2, 8, and 11: restored missing semicolons.

Original algorithms are retained. Known limitations, including second-largest initialization and Fibonacci overflow, are described beside the affected programs. The sample sessions are transcribed examples, not a guarantee that every input is supported. Scanned/blank cover pages and repeated page headers are omitted from the Markdown documentation.

## Verification

All 47 standalone programs were compiled with GCC/G++ using `-Wall -Wextra` and the C11 or C++11 standard. Each executable completed successfully and produced the expected key result for its PDF sample input. All local Markdown links and the assignment/question/source-file counts were checked. These checks cover the supplied examples, not every possible input; see the documented original-program limitations.
