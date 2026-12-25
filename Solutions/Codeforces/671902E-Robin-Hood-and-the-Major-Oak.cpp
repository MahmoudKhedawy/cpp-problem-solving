// Problem: Robin Hood and the Major Oak
// Problem ID: 671902/E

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
		long long n, k;    // sum = 0;
		cin >> n >> k;
		/*for (long long i = n - k + 1; i <= n; i++)
		{
			if (i % 2 != 0) sum++;
		}
		*/
 
		int kk1 = (n + 1) / 2;
		int oddsum1 = kk1 * kk1;
		int kk2 = ((n - k + 1) ) / 2;
		int oddsum2 = kk2 * kk2;
		int ans = oddsum1 - oddsum2;
 
		if (ans % 2 == 0) cout << "YES" << endl;
		else cout << "NO\n";
	}
}
