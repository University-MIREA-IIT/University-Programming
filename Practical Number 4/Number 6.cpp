#include <iostream>

using namespace std;

int convert(char x) {
	switch(x) {
		case 'I':
            return 1;
		case 'V':
            return 5;
		case 'X':
            return 10;
		case 'L':
            return 50;
		case 'C':
            return 100;
		case 'D':
            return 500;
		case 'M':
            return 1000;
	}
	return -1;
}

int process(string x) {
    int buf = convert(x[0]), s = convert(x[0]), _c = 1;
    char _v = x[0];
    for (int i = 1; i < x.length(); i++) {
        if (_v == x[i]) {
            _c++;
        } else {
            _c = 1;
        }

        _v = x[i];

        if (_c > 3) { return -1; }

        if (buf == convert(x[i])/10) { return -1; }

        if (convert(x[i]) > buf) {
            s += convert(x[i]);
        } else {
            s -= convert(x[i]);
        }
        buf = convert(x[i]);
    }
    return s;
}

int main() {
    string x;
    cout<<"Number: ";
    cin>>x;
    int result = process(x);
    if (result == -1) {
        cout<<"Error"<<endl;
    } else {
        cout<<result<<endl;
    }
    return 0;
}