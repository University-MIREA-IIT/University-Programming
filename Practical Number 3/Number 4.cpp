#include <iostream>
#include <fstream>
#include <string.h>

using namespace std;

int main() {
    setlocale(LC_ALL, "rus");

    char readline[30];

    ifstream file;
    
    file.open("data.txt");

    if (file) {
        while (file.getline(readline, 30)) {
            for (int i = 0; i < strlen(readline); i++) {
                if (isdigit(readline[i])) {
                    cout<<readline[i];
                }
            }
            cout<<endl;
        }
        file.close();
    } else {
        cout<<"Error: File not exists.";
    }

    return 0;
}