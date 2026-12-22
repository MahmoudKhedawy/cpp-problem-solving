// Problem: Count
// Problem ID: 631149/H

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;
int main()
{
	int n, q;
	cin >> n>> q;
	vector<int>arr(n);
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	int l, r, x;
	for (int i = 0; i < q; i++)
	{
		cin >> l >> r >> x;

		int count = 0;
		for (int i = l - 1; i <= r - 1; i++)
		{
			if (arr[i] == x)
			{
				count++;

			}
		}

		cout << count << endl;
	}
}
