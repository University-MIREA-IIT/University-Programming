#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    float y;
    
    for (float x = -4; x < 4; x=x+0.5) {
        if (x-1 != 0) {
            cout<<"X = "<<x<<" Y = "<<(x*x - 2*x + 2)/(x-1)<<endl;
        } else {
            cout<<"Error"<<endl;
        }
    }

    return 0;
}