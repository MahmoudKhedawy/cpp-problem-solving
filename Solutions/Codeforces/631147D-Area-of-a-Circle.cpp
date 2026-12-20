// Problem: Area of a Circle
// Problem ID: 631147/D

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double R;
    cin >> R;


    double  A = 3.14159 * (R * R);
    cout << fixed << setprecision(4);
    cout << "A=" << A;


    return 0;
}
