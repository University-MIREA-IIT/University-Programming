#include <iostream>

using namespace std;

int main()
{
    float a,b;
   
    cin>>a>>b;
   
    cout<<"Sum: "<<a+b<<endl;
    cout<<"Res: "<<a-b<<endl;
    cout<<"Proiz: "<<a*b<<endl;
   
    if (b != 0) {
        cout<<"Del: "<<a/b<<endl;
    } else {
        if (a != 0) {
            cout<<"Del: "<<b/a<<endl;
        } else {
            cout<<"Del: Error"<<endl;
        }
    }
   
    return 0;
}
