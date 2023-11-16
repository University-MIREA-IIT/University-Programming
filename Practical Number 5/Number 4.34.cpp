#include <iostream>
#include <unordered_map>

using namespace std;

bool checker(string line, string word) {
    unordered_map<char, int> letter_counts;
 
    for (char letter : word) {
        if (letter_counts.find(letter) == letter_counts.end()) {
            letter_counts[letter] = 0;
        }
    }

    cout<<endl;

    for (char letter : line) {
        if (letter_counts.find(letter) != letter_counts.end()) {
            letter_counts[letter]++;
        }
    }

    for (auto& letter_info : letter_counts) {
        if (letter_info.second == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    string word = "student";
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