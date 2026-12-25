// Problem: Broken Keyboard
// Problem ID: 665184/A

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
 
int main()
{
	int t; cin >> t;
	while (t--)
	{
		int n; cin >> n;
		string s; cin >> s;
		int i = 0;
		int p = 1;
		bool ok = true;
		while(i<n)
		{
 
			if (p % 2 == 1) i++;
 
			else
			{
				if (i + 1 >= n || s[i] != s[i + 1])
				{
					ok = false;
					break;
				}
				i += 2;
			}
			p++;
		}
		if (ok) cout << "YES\n";
		else cout << "NO\n";
	}
	return 0;
}
