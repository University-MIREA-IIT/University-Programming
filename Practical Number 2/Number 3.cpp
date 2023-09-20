#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    float x, y, b, z;

    cin>>x>>y>>b;

    if (b - y <= 0 or b - x < 0) {
        cout<<"Error"<<endl;
    } else {
        z = log(b - y) * sqrt(b - x);
        cout<<"z: "<<z;
    }

    return 0;
}