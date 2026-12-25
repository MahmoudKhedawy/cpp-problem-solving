// Problem: Favorite Sequence
// Problem ID: 658804/I

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
	using namespace std;
 
 
	int main()
	{
		int q; cin >> q;
		while (q--)
		{
			int n; cin >> n;
			vector<int>arr(n);
			for (int i = 0; i < n; i++)
			{
				cin >> arr[i];
			}
			for (int i = 0; i < n / 2; i++)
			{
				cout << arr[i] << " " << arr[n - i - 1] << " ";
			}
			if (n % 2 != 0)
			{
				cout << arr[(n - 1) / 2] << " ";
			}
			cout << endl;
		}
	}
