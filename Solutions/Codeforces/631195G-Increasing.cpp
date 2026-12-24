// Problem: Increasing
// Problem ID: 631195/G

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
	int t;
	cin >> t;
	int arr[100];
	for (int i = 0; i < t; i++)
	{
		int n;
		cin >> n;
		for (int i = 0; i < n; i++)
		{
			cin >> arr[i];
		}
		sort(arr, arr + n);
		bool ok = true;
		for (int i = 0; i < n-1; i++)
		{
			if (arr[i] == arr[i + 1])
			{
				ok = false;
				break;
			}
		}
		if (ok) cout << "YES\n";
		else cout << "NO\n";
	}
}
