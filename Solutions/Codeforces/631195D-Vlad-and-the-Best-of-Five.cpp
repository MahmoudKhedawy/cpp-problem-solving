// Problem: Vlad and the Best of Five
// Problem ID: 631195/D

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
	int t;
	cin >> t;
	string s;
	for (int i = 0; i < t; i++)
	{
		int cA = 0, cB = 0;
		
		cin >> s;
		for (int i = 0; i < 5; i++)
		{
			if (s[i] == 'A')
			{
				cA++;
			}
			else cB++;
 
		}
			if (cA > cB) cout << "A\n";
			else cout << "B\n";
		
	}
}
