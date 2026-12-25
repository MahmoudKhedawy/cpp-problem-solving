// Problem: SAMEH kills EMAD
// Problem ID: 658804/K

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
 
int main()
{
	long long n, q;
	cin >> n >> q;
	//vector<int>arr(n+1);
	vector<long long>pr(n + 2);
	vector<long long>x(n + 2);
	while (q--)
	{
		int l, r, v;
		cin >> l >> r >> v;
		pr[l] += v; pr[r + 1] -= v;
		//x[l] += v; 
		x[r + 1] -= v * (r - l + 1);
 
	}
	for (int i = 1; i <= n; i++)
	{
		pr[i] += pr[i - 1];
	}
	for (int i = 1; i <= n; i++)
	{
		x[i] += pr[i];
	}
	for (int i = 1; i <= n; i++)
	{
		x[i] += x[i - 1];
	}
	for (int i = 1; i <= n; i++)
	{
		cout << x[i] << " ";
	}
}
