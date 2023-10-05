#include <iostream>

using namespace std;

int main() {
    int m1 = 37, b1 = 3, c1 = 64;
    int m2 = 25137, b2 = 13849, c2 = 65537;

    int i = 0, t_i = 0;
    cout<<"i: ";
    cin>>i;

    int s1[i];
    s1[0] = 0;

    while (t_i != i + 1) {
		cout<<"out1_i: "<<t_i<<") "<<s1[t_i]<<endl;
		s1[t_i+1] = (m1*s1[t_i]+b1) % c1;	
		t_i += 1;
	}

    cout<<"-------------"<<endl;

    int s2[i];
    s2[0] = 0;
    t_i = 0;

    while (t_i != i + 1) {
		cout<<"out2_i: "<<t_i<<") "<<s2[t_i]<<endl;
		s2[t_i+1] = (m2*s2[t_i]+b2) % c2;	
		t_i += 1;
	}

    return 0;
}