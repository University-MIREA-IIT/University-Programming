#include <iostream>
#include <bits/stdc++.h>
#include <cmath>

using namespace std;

int char_to_int(char x) {
    if (isdigit(x)) {
        return int(x)-48;
    } else {
        return int(x)-55;
    }
}

char int_to_char(int x) {
    if (x < 10) {
        return char(x+48);
    } else {
        return char(x+55);
    }
}

string to_cc(int number, int ss) {
    string new_number = "";

    while (number > 0) {
        new_number += int_to_char(number%ss);
        number /= ss;
    }

    reverse(new_number.begin(), new_number.end());

    return new_number;
}

double to_10(string number, int ss) {
    double new_number = 0;

    for (int i = 0; i < number.length(); i++) {
        if (char_to_int(number[i]) >= ss) {
            return -1;
        }
        new_number += char_to_int(number[i]) * pow(ss, number.size()-i-1);
    }

    return new_number;
}

int main() {
    string number;
    int old_cc, new_cc;

    cout<<"Number: ";
    cin>>number;

    cout<<"Old CC: ";
    cin>>old_cc;

    int number_10 = to_10(number, old_cc);
    if (number_10 == -1) {
        cout<<"Error: old cc not for old number";
    } else {
        cout<<"New CC: ";
        cin>>new_cc;

        cout<<"Number in 10 CC: "<<number_10<<endl;
        cout<<"Number in "<<new_cc<<" CC: "<<to_cc(number_10, new_cc)<<endl;
    }
    return 0;
}