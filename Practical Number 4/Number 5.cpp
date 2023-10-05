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
    for (float x = -10; x < 10; x += 0.1) {
        gotoxy(_x, int(sin(x)*10)+12.5);
        cout<<"*";
        _x++;
    }

    for (int i = 0; i < 120; i++) {
        gotoxy(i, 0);
        cout << ' ';
    }

    return 0;
}