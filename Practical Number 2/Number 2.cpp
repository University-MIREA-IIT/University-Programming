#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    float x, a, w;

    cin>>x>>a;

    if (x == 0) {
        cout<<"Error: x cannot be 0"<<endl;
    } else if (abs(x) < 1) {
        w = a * log(abs(x));
        cout<<w<<endl;
    } else if (a - pow(x, 2) < 0) {
      cout<<"Error: a-x^2 cannot be 0"<<endl;
    }else {
        w = sqrt(a - pow(x, 2));
        cout << w << endl;
    }

    return 0;
}