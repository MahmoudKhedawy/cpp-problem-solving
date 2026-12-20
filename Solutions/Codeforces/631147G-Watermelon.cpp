// Problem: Watermelon
// Problem ID: 631147/G

#include <iostream>
using namespace std;

int main()
{
    int W;
    cin >> W;
    if ((W % 2 == 0) and (4 <= W))
    {
        cout << "yes";
    }
    else
    {
        cout << "no";
    }
    return 0;
}
