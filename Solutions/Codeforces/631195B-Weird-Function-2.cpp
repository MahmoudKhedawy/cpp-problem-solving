// Problem: Weird Function 2
// Problem ID: 631195/B

#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
 
string fun(int a, string s1, string s2)
{
	if (a == 1)
	{
		return s1 + s2;
	}
	else if (a == 0)
	{
		return s2 + s1;
	}
}
 
 
int main()
{
	//int a;
	string s1, s2;
	cin >> s1 >> s2;
	string res= fun(1, fun(1, fun(0, s1, s2) + s1, s2), s1 + fun(0, s1 + s2, fun(1, s2, s1)));
	cout << res;
}
