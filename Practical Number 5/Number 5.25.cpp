#include <iostream>
#include <string>
#include <fstream>
#include <algorithm>

using namespace std;

int main() {
    string line = "";

    ofstream file_write("55_data.txt");

    cout<<"New line: ";
    while (getline(cin, line)) {
        if (line != "0") {
            file_write<<line<<endl;
            cout<<"New line: ";
        } else {
            break;
        }
    }

    file_write.close();

    int count = 0;
    ifstream file_read("55_data.txt");

    while (getline(file_read, line)) {
        if (is_sorted(line.begin(), line.end())) {
            count++;
        }
    }

    cout<<"Count sorted rows: "<<count<<endl;

    return 0;
}