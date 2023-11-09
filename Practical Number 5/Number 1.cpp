#include <iostream>

using namespace std;

int NOD_MinusFunc(int a, int b) {
    while (a > 0 and b > 0)
        if (a > b) {
            a -= b;
        } else {
            b -= a;
        }
    return a + b;
}

int NOD_DevisionFunc(int a, int b) {
    while (a > 0 and b > 0)
        if (a > b) {
            a %= b;
        } else {
            b %= a;
        }
    return a + b;
}

int main()
{
    int a, b;

    cout<<"a: ";
    cin>>a;
    cout<<"b: ";
    cin>>b;

    if (a <= 0 or b <= 0) {
        cout << "Error" << endl;
    } else {
        cout << "NOD minus = " << NOD_MinusFunc(abs(a), abs(b)) << endl;
        cout << "NOD devision = " << NOD_DevisionFunc(abs(a), abs(b)) << endl;
    }

    return 0;
}