// Problem: Fibonacci
// Problem ID: 631148/O

#include <iostream>
using namespace std;

int main()
{
	int n;
	cin >> n;
	int sum = 0;
	int num1 = 0;
	int num2 = 1;


	if (n >= 1) cout << 0 <<" ";
	if (n >= 2) cout << 1 << " ";

		for (int j = 3; j <= n; j++)
		{

			sum = num1 + num2;

			cout << sum << " ";

			num1 = num2;
			num2 = sum;
		}

	return 0;
}
