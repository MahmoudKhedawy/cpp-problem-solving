// Problem: Prime Number
// Problem ID: 631148/G

#include <iostream>
using namespace std;

int main()
{
	int n;
	cin >> n;
	for (int i = 2; i < n; i++)
	{
		if (n % i == 0)
		{
			cout << "NO" << endl;
			return 0;
		}


	}

  cout << "YES";
	return 0;

}
