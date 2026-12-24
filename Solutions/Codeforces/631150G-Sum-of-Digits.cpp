// Problem: Sum of Digits
// Problem ID: 631150/G

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;
int main()
{
	
	string s;
	cin >> s;
	int sz = s.length();
 
	int sum = 0;
 
	for (int i = 0; i < sz; i++)
	{
		sum += stoi(s.substr(i, 1));
	}
	cout << sum;
}
