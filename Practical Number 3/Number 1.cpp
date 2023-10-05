#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    long double S, p, n, r, m;

    cout<<"S=";
    cin>>S;

    cout<<"p=";
    cin>>p;

    cout<<"n=";
    cin>>n;

    if (S <= 0) {
        cout<<"Error: S can`t be 0."<<endl;
    } else {
        if (p < 0) {
            cout<<"Error: p can`t be 0."<<endl;
        } else {
            if (p == 0) {
                m = S / (12 * n);
            } else {
                r = p / 100;
                m = (S * r * pow(1 + r, n)) / (12 * (pow(1 + r, n) - 1));
            }
        }
    }

    cout<<m<<endl;

    if (12 * (pow(1 + r, n) - 1) < 0) {
        cout<<"Error: Cannot be divided by zero."<<endl;
    } else {
        cout<<"m="<<m<<endl;
    }

    return 0;
}