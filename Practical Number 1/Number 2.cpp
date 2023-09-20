#include <iostream>

using namespace std;

int main()
{
    float b,c;
    
    cin>>b>>c;

    if (b != 0) {
        cout<<"x = "<<-c/b<<endl;
    } else {
        cout<<"Error, b = 0"<<endl;
    }

    return 0;
}