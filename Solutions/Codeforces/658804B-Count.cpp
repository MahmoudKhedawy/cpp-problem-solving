// Problem: Count
// Problem ID: 658804/B

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
 
int main()
{
	int n, q;
	cin >> n >> q;
	vector<int>arr(n+1);
	int freq[100005] = {};
	for (int i = 1; i <= n; i++)
	{
		cin >> arr[i];
 
	}
	while (q--)
	{
		int l, r, x;
		cin >> l >> r >> x;
		int count = 0;
		for (int i = l; i <= r; i++)
		{
			if (arr[i] == x)
				count++;
		}
		cout << count << endl;
	}
	return 0;
}
