#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    float a,b,c,D;
    
    cin>>a>>b>>c;
    
    if (a == 0) {
        if (b != 0) {
            cout<<"X: "<<-c/b<<endl;
        } else {
            cout<<"Error"<<endl;
        }
    } else {
        D = b*b - 4*a*c;
        
        if (D >= 0) {
            if (D > 0) {
                cout<<"X1: "<<(-b + sqrt(D))/(2*a)<<endl;
                cout<<"X2: "<<(-b - sqrt(D))/(2*a)<<endl;
            } else {
                cout<<"X: "<<(-b)/(2*a)<<endl;
            }
        } else {
            cout<<"Error"<<endl;
        }
    }

    return 0;
}