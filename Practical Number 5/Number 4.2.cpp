#include <iostream>

using namespace std;

int main() {
    string check = "студенчество";
    string line;

    cout<<"Write a line: ";
    cin>>line;

    for (int i = 0; i < check.length(); i++) {
        if (line.find(check[i]) == string::npos) {
            cout<<"No"<<endl;
            return 0;
        }
    }

    cout<<"Yes"<<endl;
    return 0;
}
