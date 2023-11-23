#include <iostream>

using namespace std;

int main() {
    int n, m, count = 0;

    cout<<"N: ";
    cin>>n;

    cout<<"M: ";
    cin>>m;

    for (int x1 = 0; x1 < n; x1++) {
        for (int x2 = x1; x2 < n; x2++) {
            for (int y1 = 0; y1 < m; y1++) {
               for (int y2 = y1; y2 < m; y2++) {
                    count++;
                }
            }
        }
    }

    cout<<"Count: "<<count<<endl;

    return 0;
}