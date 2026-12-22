// Problem: Lucky Array
// Problem ID: 631149/O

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
	int lowest = arr[0];
	int count = 0;
	for (int i = 0; i < n; i++)
	{
		if (lowest > arr[i ])
		{
			lowest = arr[i];

		}
	}

	for (int i = 0; i < n; i++)
	{
		if (lowest == arr[i])
		{
			count++;
		}
	}


	if (count  % 2 != 0)
	{
		cout << "Lucky";
	}
	else if (count % 2 == 0)
	{
		cout << "Unlucky";
	}
}
