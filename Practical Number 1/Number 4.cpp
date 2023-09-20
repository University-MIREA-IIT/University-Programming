#include <iostream>

using namespace std;

int main()
{
    int time, curtains, lamp = 0;
    
    cin>>time>>curtains>>lamp;
    
    if (lamp == 1) {
        cout<<"Light!"<<endl;
    }
    else if (time == 1 and curtains == 0) {
        cout<<"Light!"<<endl;
    }
    else {
        cout<<"Dark!"<<endl;
    }

    return 0;
}