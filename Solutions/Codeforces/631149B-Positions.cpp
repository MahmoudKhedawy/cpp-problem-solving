// Problem: Positions
// Problem ID: 631149/B

#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int arr[N]; // Array حجمها N

    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < N; i++) {
        if (arr[i] <= 10) {
            cout << "A[" << i << "] = " << arr[i] << endl;
        }
    }

    return 0;
}
