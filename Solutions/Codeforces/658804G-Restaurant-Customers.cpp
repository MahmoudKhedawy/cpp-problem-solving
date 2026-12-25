// Problem: Restaurant Customers
// Problem ID: 658804/G

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
	using namespace std;
 
	int upd[100005];
	int main()
	{
		//int upd[100005];
		int q; cin >> q;
		while (q--)
		{
			int l, r; cin >> l >> r;
			upd[l]++;
			upd[r + 1]--;
		}
		for (int i = 1; i <= 100000; i++)
		{
			upd[i] += upd[i - 1];
 
		}
		int mx = 0;
		for (int i = 1; i <= 100000; i++)
		{
			mx = max(mx, upd[i]);
		}
		cout << mx;
	}
