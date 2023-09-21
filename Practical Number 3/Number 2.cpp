#include <iostream>
#include <cmath>

using namespace std;

float calculateMonthlyPayment(float S, float p, int n) {
    float r = p/100.0;
    return (S * r * pow(1 + r, n)) / (12 * (pow(1 + r, n) - 1));
}

int main()
{
    float S, p, n, r, m, m_temp;
    float r_temp = 0.001;

    cout<<"S=";
    cin>>S;

    cout<<"m=";
    cin>>m_temp;

    cout<<"n=";
    cin>>n;

    if (n == 0 or S <= 0) {
        cout<<"Error: incorrect number of years or credit amount.";
    } else {
        while (m < m_temp) {
            r = r_temp;
            m = calculateMonthlyPayment(S, p, n);
            r_temp += 0.001;
        }
    }

    cout<<"p="<<r*100<<"%"<<endl;

    return 0;
}