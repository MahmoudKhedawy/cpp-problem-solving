// Problem: Matrix
// Problem ID: 631149/G

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int arr[100][100];

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cin >> arr[i][j];
		}

	}
	int sum = 0;
	int sum2 = 0;

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (i == j)
			{
				sum += arr[i][j];
			}
			if (i + j == n - 1)
			{
				sum2 += arr[i][j];
			}
		}
	}
	int result = sum - sum2;

	cout << abs(result);
}
