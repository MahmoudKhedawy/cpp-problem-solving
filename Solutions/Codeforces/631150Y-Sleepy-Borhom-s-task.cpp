// Problem: Sleepy Borhom's task
// Problem ID: 631150/Y

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
	string s, g;
	cin >> s >> g;
	int szs = s.size();
	int szg = g.size();
 
 
	for (int i = 0; i < szs; i++)
	{
 
		if (s == g)
		{
			cout << "YES";
			return 0;
		}
 
		char fr = s[0];
		s.erase(s.begin());
		s.push_back(fr);
 
 
	}
 
 
	cout << "NO";
}
