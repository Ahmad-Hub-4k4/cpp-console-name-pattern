#pragma once
#include <windows.h>

// Moves the console cursor to column x and row y, so the next character prints there.
inline void gotoxy(int x, int y)
{
    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD position;
    position.X = static_cast<SHORT>(x);
    position.Y = static_cast<SHORT>(y);
    SetConsoleCursorPosition(console, position);
}
