// Problem: Domino piling
// Problem ID: 631147/M

#include <iostream>
#include <string>
using namespace std;
int main()
{

	int m, n;
	cin >> m >> n;
	int re = m * n;
	if (re % 2 == 0) cout << re / 2 << endl;

	else cout << (re - 1) / 2;

}
