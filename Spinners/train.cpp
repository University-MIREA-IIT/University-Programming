#include <iostream>
using namespace std;

int main() {
    int n = 0, train[] = {0, 0, 0, 0, 0, 0, 0, 0, 0}, place = 0, _result = 0, result = 0;

    cout << "N: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout<<"Place: ";
        cin>>place;

        if (0 < place && place < 37) {
            train[(place - 1) / 4] += 1;
        } else {
            if (place > 36 && place < 55) {
                train[8 - (place - 37) / 2] += 1;
            } else {
                return 0;
            }
        }
    }

    for (int i = 0; i < 9; i++) {
        cout<<train[i]<<" ";
        if (train[i] == 6) {
            _result++;
        } else {
            if (_result > result) {
                result = _result;
            }
            _result = 0;
        }
    }

    cout<<"Result: "<<result<<endl;
}