// Problem: Repression
// Problem ID: 631147/E

#include <iostream>
using namespace std;

int main()
{
    int A, B, C;
    cin >> A >> B >> C;

    int sum1 = A + B;
    int sum2 = A + C;
    int sum3 = B + C;
    int ans = max( sum1,max(sum2,sum3) );
    cout << ans;
    return 0;
}
