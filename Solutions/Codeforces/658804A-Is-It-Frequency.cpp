// Problem: Is It Frequency
// Problem ID: 658804/A

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
 
int main()
{
	int n, m;
	cin >> n >> m;
	
	int freq[100001] = { 0 };
	for (int i = 0; i < n; i++)
	{
		int x;
		cin >> x;
		freq[x]++;
	}
	for (int i = 1; i < m+1; i++)
	{
		cout << freq[i] << endl;
	}
 
}
