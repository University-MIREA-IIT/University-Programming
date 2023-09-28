#include <iostream>
#include <windows.h>
#include <cmath>

using namespace std;

int main()
{
    HWND console = GetConsoleWindow();
    HDC output = GetDC(console);

    COLORREF COLOR = RGB(255,255,255);

    int pixel = 0;
    for (float x = 0; x < 25; x += 0.05) {
        SetPixel(output, pixel, int(sin(x)), COLOR);
        pixel++;
    }

    ReleaseDC(console, output);

    return 0;
}