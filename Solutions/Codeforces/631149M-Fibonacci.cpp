// Problem: Fibonacci
// Problem ID: 631149/M

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    if (n == 1)
    {
        cout << 0;
        return 0;
    }
    if (n == 2)
    {
        cout << 1;
        return 0;
    }

    long long a = 0, b = 1, sum;

    for (int i = 3; i <= n; i++)
    {
        sum = a + b;
        a = b;
        b = sum;
    }

    cout << sum;
}
