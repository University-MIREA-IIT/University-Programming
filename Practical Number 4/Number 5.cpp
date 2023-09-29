#include <iostream>
#include <windows.h>
#include <cmath>

using namespace std;

void gotoxy(int x, int y)
{
    COORD xy;
    xy.X = x;
    xy.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), xy);
}

int main()
{
    int _x = 0;
    for (float x = 0; x < 10; x += 0.1) {
        gotoxy(_x, int(sin(x)*10)+10);
        cout<<"*";
        _x++;
    }

    return 0;
}