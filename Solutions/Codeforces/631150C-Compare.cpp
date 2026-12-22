// Problem: Compare
// Problem ID: 631150/C

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;
int main()
{
	string s, x;
	cin >> s >> x;

	if (s > x) cout << x;
	else if (x > s) cout << s;
	else cout << s;

}
