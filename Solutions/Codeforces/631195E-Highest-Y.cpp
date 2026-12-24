// Problem: Highest Y
// Problem ID: 631195/E

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
struct point
{
	int x;
	int y;
};
bool comp(point a, point b)
{
	return a.y > b.y;
}
int main()
{
	int n;
	cin >> n;
	point arr[100];
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i].x >> arr[i].y;
	}
	sort(arr, arr + n, comp);
	for (int i = 0; i < n; i++)
	{
		cout << arr[i].x << " " << arr[i].y << endl;
	}
 
}
