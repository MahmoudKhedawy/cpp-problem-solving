// Problem: Make a triangle!
// Problem ID: 631147/N

#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;


    int arr[3] = {a, b, c};
    sort(arr, arr + 3);

    int x = arr[0], y = arr[1], z = arr[2];


    if (x + y > z)
        cout << 0 << endl;
    else

        cout << (z - (x + y) + 1) << endl;

    return 0;
}
