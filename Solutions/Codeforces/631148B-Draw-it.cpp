// Problem: Draw it.
// Problem ID: 631148/B

#include <iostream>
using namespace std;

int main()

{
	char S;
	cin >> S;
	int N;
	cin >> N;
	for (int i = 0; i < N; i++)
	{
		int X;
		cin >> X;
		for (int j = 0; j < X; j++)
		{
			cout << S;
		}
		cout << endl;
	}
		return 0;
	}
