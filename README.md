# C++ OOP Lab: Console Name Pattern

Object-oriented programming lab work in C++. The main program draws my name in asterisks, one character at a time, by moving the cursor around the Windows console.

## Files

| File | What it does |
|---|---|
| `name_pattern.cpp` | Main version. A class with separate drawing methods writes WAQAS, AHMAD and FOUNDATION, then a final letter U |
| `name_pattern_first_version.cpp` | Earlier version with all the drawing code in `main()` |
| `number_pattern.cpp` | A class that prints a symmetric number pattern with nested loops |
| `gotoxy.h` | Helper that moves the console cursor to a column and row |

## What it practises

- Classes, objects and methods
- Nested loops and coordinate-based drawing
- Windows console functions: `SetConsoleCursorPosition` and `Sleep`

## Run it (Windows)

The name programs use `windows.h` and `conio.h`, so they need Windows and a compiler such as MinGW g++.

```bash
g++ name_pattern.cpp -o name_pattern.exe
name_pattern.exe
```

`number_pattern.cpp` uses only standard C++ and runs on any system:

```bash
g++ number_pattern.cpp -o number_pattern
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
