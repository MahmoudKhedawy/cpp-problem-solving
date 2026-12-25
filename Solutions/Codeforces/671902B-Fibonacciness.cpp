// Problem: Fibonacciness
// Problem ID: 671902/B

#include <iostream>
#include <string>
#include <cmath>
//#include <vector>
// <algorithm>
#include <iomanip>
using namespace std;
 
 
int main()
{
	int t; cin >> t;
	while (t--)
	{
		int a1, a2, a4, a5, ans = 0;
		cin >> a1 >> a2 >> a4 >> a5;
		
		int x1 = a1 + a1;
		int x2 = a4 - a2;
		int x3 = a5 - a4;
 
		int arr[3] = { x1,x2,x3 };
		for (int i = 0; i < 3; i++)
		{
			int a3 = arr[i];
			int cnt = 0;
			if (a3 == a1 + a2) cnt++;
			if (a3 == a4 - a2) cnt++;
			if (a3 == a5 - a4) cnt++;
			ans = max(ans, cnt);
		}
		cout << ans << endl;
	}
}
