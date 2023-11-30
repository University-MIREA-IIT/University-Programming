#include <iostream>
using namespace std;

int main() {
    int n = 0, k = 0;
    
    cout<<"N: ";
    cin>>n;

    cout<<"K: ";
    cin>>k;

    while (k != 1) {
        n = (n-k%2)/2;
        k = k/2; 
    }

    cout<<(n-1)/2<<endl<<n/2<<endl;

    return 0;
}