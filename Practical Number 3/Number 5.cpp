#include <iostream>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));

    char letters [30];
    char buffer;

    for (int i = 0; i < 30; i++) {
        letters[i] = rand() % 26 + 97;
    }

    for (int x = 0; x < 30 - 1; x++) {
        for (int y = 0; y < 30 - x - 1; y++) {
            if (letters[y] > letters[y+1]) {
                buffer = letters[y];
                letters[y] = letters[y+1];
                letters[y+1] = buffer;
            }
        }
    }

    for (int i = 0; i < 30; i++) {
        cout<<letters[i]<<" ";
    }

    return 0;
}