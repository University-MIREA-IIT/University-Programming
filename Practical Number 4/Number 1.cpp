#include <iostream>
#include <string.h>
#include <fstream>
#include <ctime>

using namespace std;

int main()
{
    string file_name = "data.txt";
    
    srand(time(0));
    ofstream file_write (file_name);

    char readline[30];   
    int temp = 0, summa = 0, number = 0;

    for (int i = 0; i < 10; i++) {
        temp = rand() % 100 + 0;
        file_write<<temp<<endl;
    }

    file_write.close();

    ifstream file_read;

    file_read.open(file_name);

    if (file_read) {
        while (file_read.getline(readline, 30)) {
            for (int i = 0; i < strlen(readline); i++) {
                if (isdigit(readline[i])) {
                    number += readline[i]&0x0F;
                    number *= 10;
                }
            }
            summa += number/10;
            number = 0;
        }
        file_read.close();
    } else {
        cout<<"Error: File not exists.";
    }

    cout<<"Summa: "<<summa<<endl;

    return 0;
}