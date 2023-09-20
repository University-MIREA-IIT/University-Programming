#include <iostream>

using namespace std;

int main() {
    int N;
    
    cin >> N;
    
    if (N <= 0) {
        cout << "N is not natural number";
        return 0;
    }
    
    for (int i = 0; i < 10; i++) {
        cout << N++ << endl;
    }
    
    return 0;
}