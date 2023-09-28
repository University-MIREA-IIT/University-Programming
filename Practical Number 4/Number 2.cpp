#include <iostream>

using namespace std;

int sign(float x) {
    if (x > 0) {
        return 1;
    }
    if (x == 0) {
      return 0;
    }
    return -1;
}

int main()
{
    float n = 0;
    cout<<"n: ";
    
    if (cin>>n) {
        cout<<sign(n)<<endl;
    } else {
        cout<<"Error: incorrect input number";
    }

    return 0;
}