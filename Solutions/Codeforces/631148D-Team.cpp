// Problem: Team
// Problem ID: 631148/D

#include <iostream>
using namespace std;

int main()

{
	int N;
	cin >> N;
	bool a, b, c;
	int count =0
		;

	for (int i = 1; i <= N; i++)
	{
		cin >> a >> b >> c;
		if (a + b + c >= 2)
		{
			count++;
		}

	}
	cout << count;
	return 0;




}
