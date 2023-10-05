#include <iostream>

using namespace std;

int main() {
    double matrix_a[3][4] = {
        {5, 2, 0, 10},
        {3, 5, 2, 5},
        {20, 0, 0, 0}
    };

    double matrix_b[4][2] = {
        {1.20, 0.50},
        {2.80, 0.40},
        {5.00, 1.00},
        {2.00, 1.50}
    };

    double matrix_c[3][2];

    for (int x = 0; x < 3; x++) {
        for (int y = 0; y < 2; y++) {
            for (int i = 0; i < 4; i++) {
                matrix_c[x][y] += matrix_a[x][i] * matrix_b[i][y];
            }
        }
    }

    cout<<"Matrix C"<<endl;
    for (int x = 0; x < 3; x++) {
        for (int y = 0; y < 2; y++) {
            cout<<matrix_c[x][y]<<" ";
        }
        cout<<endl;
    }

    cout<<endl;
    
    int min_seller = 0;
    int max_seller = 0;

    double min_money = 100000;
    double max_money = 0;

    for (int x = 0; x < 3; x++) {
        if (min_money > matrix_c[x][0]) { min_money = matrix_c[x][0]; min_seller = x+1; }
        if (max_money < matrix_c[x][0]) { max_money = matrix_c[x][0]; max_seller = x+1; }
    }

    cout<<"Min Seller Number: "<<min_seller<<" Money: "<<min_money<<endl;
    cout<<"Max Seller Number: "<<max_seller<<" Money: "<<max_money<<endl;

    cout<<endl;

    double min_comm = 100000;
    double max_comm = 0;

    for (int x = 0; x < 3; x++) {
        if (min_comm > matrix_c[x][1]) { min_comm = matrix_c[x][1]; min_seller = x+1; }
        if (max_comm < matrix_c[x][1]) { max_comm = matrix_c[x][1]; max_seller = x+1; }
    }

    cout<<"Min Seller Number: "<<min_seller<<" Comm Money: "<<min_comm<<endl;
    cout<<"Max Seller Number: "<<max_seller<<" Comm Money: "<<max_comm<<endl;

    cout<<endl;

    double sum_money = 0;
    double com_money = 0;
    for (int x = 0; x < 3; x++) {
    	sum_money += matrix_c[x][0];
        com_money += matrix_c[x][1];
	}

    cout<<"All Sum Money: "<<sum_money<<endl;

    cout<<endl;

    cout<<"All Comm Money: "<<com_money<<endl;

    cout<<endl;

    cout<<"All Money: "<<com_money+sum_money<<endl;

    return 0;
}