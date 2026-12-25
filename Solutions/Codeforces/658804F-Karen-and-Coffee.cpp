// Problem: Karen and Coffee
// Problem ID: 658804/F

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
	using namespace std;
 
	const int m = 200005;
	int main()
	{
		int n, k, q; cin >> n >> k >> q;
		int pr1[m] = {};
		int pr2[m] = {};
		for (int i = 1; i <= n; i++)
		{
			int l, r; cin >> l >> r;
			pr1[l]++; pr1[r + 1]--;
		}
		for (int i = 1; i <= m; i++)
		{
			pr1[i] += pr1[i - 1];
		}
		for (int i = 1; i <= m; i++)
		{
			if (pr1[i] >= k)
			{
				pr2[i] = 1;
			}
		}
		for (int i = 1; i <= m; i++)
		{
			pr2[i] += pr2[i - 1];
		}
		while (q--)
		{
			int a, b; cin >> a >> b;
			cout << pr2[b] - pr2[a - 1] << endl;
		}
	}
