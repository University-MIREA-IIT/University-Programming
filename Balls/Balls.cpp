#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int count = 0, balls_count = 0;

    cout<<"Balls count: ";
    cin>>balls_count;

    int balls[balls_count];

    for (int i = 0; i < balls_count; i++) {
        balls[i] = i+1;
    }

    do {
        for (int i = 0; i < balls_count; i++) {
			if (i + 1 == balls[i]) {
				count++;
				break;
			}
		}
    } while (next_permutation(balls, balls + balls_count));

    cout<<"Balls var. count: "<<count<<endl;

    return 0;
}