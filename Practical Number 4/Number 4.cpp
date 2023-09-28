#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i < 14; i++) {
        if (i <= 7) {
            if (i%2 == 0) {
                cout<<"* * * * * * *  -------------------------"<<endl;
            } else {
                cout<<" * * * * * * * -------------------------"<<endl;
            }
        } else {
            cout<<"----------------------------------------"<<endl;
        }
    }
    return 0;
}