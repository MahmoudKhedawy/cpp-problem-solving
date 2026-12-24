// Problem: Array (Easy Version)
// Problem ID: 658804/D

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
 
int main()
{
	int n;
	cin >> n;
	vector<int>arr(n+1);
	for (int i = 1; i <= n; i++)
	{
		cin >> arr[i];
	}
	vector<int>pref(n + 1);
	for (int i = 1; i <= n; i++)
	{
		pref[i] = pref[i - 1] + arr[i];
	}
	int q; 
	cin >> q;
	while (q--)
	{
		int l, r; 
		cin >> l >> r;
		cout << pref[r] - pref[l - 1]<<endl;
	}
	return 0;
}
