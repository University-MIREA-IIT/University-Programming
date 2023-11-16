#include <iostream>
#include <string>
#include <sstream>
#include <fstream>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

vector<string> split(const string &line, char delimiter) {
    vector<string> tokens;
    string token;
    istringstream _line(line);
    while (getline(_line, token, delimiter)) {
        tokens.push_back(token);
    }
    return tokens;
}

bool sorter(pair<string,double> a, pair<string,double> b) {
    return a.second < b.second;
}

int main() {

    int stundets_count = 0;
    int subjects_count = 0;
    double grade = 0;
    string buffer = "";
    string line = "";
    vector<string> subjects;
    ofstream write_file("student_data.txt");
    ifstream read_file("student_data.txt");

    unordered_map<string, double> averages;

    cout<<"Stundents count: ";
    cin>>stundets_count;

    if (stundets_count <= 0) {
        cout<<"Error";
        return 0;
    }

    while (true) {
        cout<<"New subject: ";
        cin>>line;
        if (line != "0") {
            subjects_count++;
            write_file<<line<<";";
            subjects.push_back(line);
        } else {
            write_file<<endl;
            break;
        }
    }

    for (int x = 0; x < stundets_count; x++) {
        cout<<"New student ID: ";
        cin>>line;
        buffer=line+";";

        cout<<"New student name: ";
        cin>>line;
        buffer+=(line+";");

        for (int y = 0; y < subjects.size(); y++) {
            cout<<"Mark for "<<subjects[y]<<": ";
            cin>>line;
            buffer+=(line+";");
        }
        write_file<<buffer<<endl;
        buffer = "";
    }

    cout<<endl;

    getline(read_file, line);
    while (getline(read_file, line)) {
        vector<string> stundet_data = split(line, ';');
        for (int x = 2; x < stundet_data.size(); x++) {
            grade+=stod(stundet_data[x]);
        }
        averages[stundet_data[1]] = grade/subjects_count;
        grade = 0;
    }

    vector<pair<string, double>> sorted_averages(averages.begin(), averages.end());
    sort(sorted_averages.begin(), sorted_averages.end(), [](const auto &left, const auto &right) {
        return left.second > right.second;
    });

    for (auto& avarage : sorted_averages) {
        cout<<avarage.first<<": "<<avarage.second<<endl;
    }

    return 0;
}