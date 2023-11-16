#include <iostream>

using namespace std;

int main() {
    int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int count = 0;

    for (int i = 0; i < 15; ++i) {
        for (int j = i + 1; j < 15; ++j) {
            if (numbers[i] + numbers[j] == 13) {
                cout<<numbers[i]<<" + "<<numbers[j]<<" = 13"<<endl;
                count++;
            }
        }
    }

    cout<<"Count: "<<count<<endl;

    return 0;
}
