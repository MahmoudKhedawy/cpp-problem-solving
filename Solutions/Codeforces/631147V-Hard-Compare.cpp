// Problem: Hard Compare
// Problem ID: 631147/V

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long double A, B, C, D;
    cin >> A >> B >> C >> D;

    long double left = B * log(A);
    long double right = D * log(C);

    if (left > right)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}
