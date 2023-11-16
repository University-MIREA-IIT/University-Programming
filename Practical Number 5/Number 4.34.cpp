#include <iostream>
#include <string>
#include <unordered_map>
#include <windows.h>

// #include <fcntl.h>
// #include <io.h>
// #include <stdio.h>

using namespace std;

bool checker(string line, string word) {
    unordered_map<wchar_t, int> letter_counts;
 
    for (wchar_t letter : word) {
        cout<<letter<<" ";
        if (letter_counts.find(letter) != letter_counts.end()) {
            letter_counts[letter] = 0;
        }
    }

    // for (wchar_t letter : line) {
    //     if (letter_counts.find(letter) != letter_counts.end()) {
    //         letter_counts[letter]++;
    //     }
    // }

    // for (auto& letter_info : letter_counts) {
    //     cout<<letter_info.first<<" | "<<letter_info.second<<endl;
    //     if (letter_info.second == 0) {
    //         return false;
    //     }
    // }

    return true;
}

int main() {
    setlocale(LC_ALL, "ru-RU");
    // SetConsoleOutputCP(1251);

    //setlocale(0, ""); 

    string str = "Привет";
    cout<<str<<endl;
    //wchar_t ch = 'г';
    char ch = 'П';
    //str2[0] = ch;
    cout<<ch<<endl;
    
    return 0;

    string word = "фыфывфывфвы";
    string line;

    cout<<"Write a line: ";
    cin>>line;

    if (checker(line, word)) {
        cout<<"Yes, all letters in line";
    } else {
        cout<<"No, not all letters in the line.";
    }

    return 0;
}
