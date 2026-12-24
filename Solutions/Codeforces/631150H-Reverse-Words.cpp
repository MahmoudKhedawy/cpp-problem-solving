// Problem: Reverse Words
// Problem ID: 631150/H

 
 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
	string s;
	while (cin >> s)
	{
		reverse(s.begin(), s.end());
 
			cout << s << " ";
	}
 
}
