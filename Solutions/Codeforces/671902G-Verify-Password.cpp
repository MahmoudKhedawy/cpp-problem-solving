// Problem: Verify Password
// Problem ID: 671902/G

 
#include <iostream>
#include <string>
#include <cmath>
//#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;
 
 
int main()
{
	int t; cin >> t;
	while (t--)
	{
		int n; cin >> n;
		string s;
		cin >> s;
		int sz = s.size();
		string ss = s;
		 sort(ss.begin(), ss.end());
		 bool ok = false;
		 //for (int i = 1; i <= sz; i++)
		 //{
		 if (("0" <= s <= 9 || "a" <= s <= 'z') && s == ss) cout << "YES\n";
		 else cout << "NO\n";
 
		 //}
	}
}
