// Problem: Beautiful Matrix
// Problem ID: 631149/W

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;
int main()
{

	int arr[5][5];

	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			cin >> arr[i][j];
		}
	}
	int x, y;
	int count = 0;
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if (arr[i][j] == 1)
			{

				x = i;
				y = j;


			}
		}
	}
	count = abs(x - 2) + abs(y - 2);
	cout << count;
}
