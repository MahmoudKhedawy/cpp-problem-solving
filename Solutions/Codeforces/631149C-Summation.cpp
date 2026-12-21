// Problem: Summation
// Problem ID: 631149/C

#include<iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	long long  A[N];
	for (int i = 0; i < N; i++)
	{
		cin >> A[i];
	}
	long long  sum = 0;
	for (int i = 0; i < N; i++)
	{
		sum += A[i];
	}
	if (sum >= 0)
	{
		cout << sum;
	}
	else
		cout << -sum;
	return 0;
}
