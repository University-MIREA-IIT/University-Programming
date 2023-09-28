#include <iostream>
#include <cmath>

using namespace std;

float rectangle(float a, float b) {
    if (a <= 0 or b <= 0) {
        return -1;
    } else {
        return a*b;
    }
}

float triangle(float a, float b) {
    if (a <= 0 or b <= 0) {
        return -1;
    } else {
        return 0.5*a*b;
    }
}

float circle(float r) {
    if (r <= 0) {
        return -1;
    } else {
        return M_PI*pow(r, 2);
    }
}

int main()
{
    int choise = 0;
    float a, b, r, result;

    cout<<"1 (reactagle) | 2 (trinagle) | 3 (circle): ";
    cin>>choise;

    switch (choise)
    {
        case 1:
            cout<<"a: ";
            cin>>a;
            cout<<"b: ";
            cin>>b;

            result = rectangle(a, b);
            if (result != -1) {
                cout<<"S reactagle (a*b): "<<result<<endl;
            } else {
                cout<<"Error: incorrect input numbers"<<endl;
            }
            break;
        
        case 2:
            cout<<"a: ";
            cin>>a;
            cout<<"b: ";
            cin>>b;

            result = triangle(a, b);
            if (result != -1) {
                cout<<"S trinagle (0.5*a*b): "<<result<<endl;
            } else {
                cout<<"Error: incorrect input numbers"<<endl;
            }
            break;

        case 3:
            cout<<"r: ";
            cin>>r;

            result = circle(r);
            if (result != -1) {
                cout<<"S circle PI*r^2: "<<result<<endl;
            } else {
                cout<<"Error: incorrect input numbers"<<endl;
            }
            break;

        default:
            cout<<"Error: incorrect choise"<<endl;
            break;
    }
    return 0;
}