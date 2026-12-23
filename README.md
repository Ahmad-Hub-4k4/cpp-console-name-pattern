# C++ OOP Lab: Console Name Pattern

Object-oriented programming lab work in C++. The main program draws my name in asterisks, one character at a time, by moving the cursor around the Windows console.

## Files

| File | What it does |
|---|---|
| `Project open.cpp` | Main version. A class with separate drawing methods writes WAQAS, AHMAD and FOUNDATION, then a final letter U |
| `Project.cpp` | Earlier version with all the drawing code in `main()` |
| `Square shap.cpp` | A class that prints a symmetric number pattern with nested loops |
| `gotoxy.h` | Helper that moves the console cursor to a column and row |
| `Open ended LAB c++.cpp` | Unfinished draft. It does not compile and is kept for history |

## What it practises

- Classes, objects and methods
- Nested loops and coordinate-based drawing
- Windows console functions: `SetConsoleCursorPosition` and `Sleep`

## Run it (Windows)

The name programs use `windows.h` and `conio.h`, so they need Windows and a compiler such as MinGW g++.

```bash
g++ "Project open.cpp" -o name_pattern.exe
name_pattern.exe
```

`Square shap.cpp` uses only standard C++ and runs on any system:

```bash
g++ "Square shap.cpp" -o number_pattern
```

Its output:

```text
1234554321
1234  4321
123    321
12      21
1        1
12      21
123    321
1234  4321
1234554321
```

## Possible improvement

Each letter is drawn with its own hard-coded loops. Storing letters as data and using one drawing function would remove most of the repeated code.
