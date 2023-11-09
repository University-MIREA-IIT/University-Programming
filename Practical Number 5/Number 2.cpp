#include <iostream>

using namespace std;

int main()
{
    int n, x;
    cout<<"n: ";
    cin>>n;

    if (n < 3) {
        cout<<"Error";
        return 0;
    }

    x = n-2;

    int numbers[x];

    for (int i = 0; i <= x; i++) {
        numbers[i] = i+2;
    }

    for (int y = 0; y <= x; y++) {
        if (numbers[y] != 0) {
            for (int z = y; z <= x; z++) {
                if (numbers[z] % numbers[y] == 0 and numbers[y] != numbers[z]) {
                    numbers[z] = 0;
                }
            }
        }
    }

    for (int i = 0; i <= x; i++) {
        if (numbers[i] != 0) { cout<<numbers[i]<<" "; }
    }

    return 0;
}