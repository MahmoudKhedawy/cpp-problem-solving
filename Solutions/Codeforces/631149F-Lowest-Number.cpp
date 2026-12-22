// Problem: Lowest Number
// Problem ID: 631149/F

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;
int main()
{
	int n;
	cin >> n;
	vector<int> arr(n);
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	int lowest = arr[0];
	int x = 0;

	for (int i = 1; i < n; i++)
	{
		if (arr[i] < lowest)
		{
			lowest = arr[i];
			x = i;
		}

	}
	cout << lowest <<" "<< x+1 ;
}
