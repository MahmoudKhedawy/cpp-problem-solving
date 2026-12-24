// Problem: String Functions
// Problem ID: 631150/F

 
 
 
 
 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
	int n, q;
	cin >> n >> q;
	string s;
	//int sz = s.size();
	//sz = n;
	cin >> s;
 
	for (int i = 0; i < q; i++)
	{
		string cmd;
		cin >> cmd;
 
		if (cmd == "pop_back")
		{
			s.pop_back(); 
		}
		else if (cmd == "push_back")
		{
			char c;
			cin >> c;
			s.push_back(c); 
		}
		else if (cmd == "front")
		{
			cout << s.front() << endl;
		}
		else if (cmd == "back")
		{
			cout << s.back() << endl;
		}
		else if (cmd == "sort")
		{
			int l, r;
			cin >> l >> r;
			sort(s.begin() + l - 1, s.begin() + r);
		}
		else if (cmd == "reverse")
		{
			int l,r;
			cin >> l >> r;
			reverse(s.begin() + l - 1, s.begin() + r);
 
		}
 
 
 
		else if (cmd == "print")
		{
			int i;
			cin >> i;
			cout << s[i - 1] << endl;
		}
		else if (cmd == "substr")
		{
			int l, r;
			cin >> l >> r;
			cout << s.substr(l - 1, r - l + 1) << endl;
		}
 
 
 
	}
 
 
	return 0;
}
