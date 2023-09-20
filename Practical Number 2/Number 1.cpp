#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    float R,r,h,l,S,V;
    
    cin>>R>>r>>h;
    
    if (R <= 0 or r <= 0 or h <= 0) {
      cout<<"Error"<<endl;
    }
    
    l = sqrt(pow(R, 2) + pow(h, 2));
    S = M_PI * (pow(R, 2) + (R + r) * l + pow(r, 2));
    V = (0.333) * M_PI * h * (pow(R, 2) + R * r + pow(r, 2));
    
    cout<<"l = "<<l<<endl;
    cout<<"S = "<<S<<endl;
    cout<<"V = "<<V<<endl;

    return 0;
}