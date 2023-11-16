#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream file("33_data.txt");

    if (!file.is_open()) {
        cerr << "Не удалось открыть файл."<< endl;
        return 0;
    }

    string word;
    cout<<"Word: ";
    cin>>word;
    string line;
    int line_number = 0;

    while (getline(file, line)) {
        line_number++;
        size_t position = line.find(word);

        if (position != string::npos) {
            cout << "Find word '"<<word<<"' in row "<<line_number<< ": "<<line<< endl;
        }
    }

    file.close();

    return 0;
}
