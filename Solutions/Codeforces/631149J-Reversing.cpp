// Problem: Reversing
// Problem ID: 631149/J

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;
int main()
{
	int n;
	cin >> n;
	vector<int>arr(n);
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	for (int i = n - 1; i >= 0; i--)
	{
		cout << arr[i] << " ";
	}
}
