// Problem: Palindrome
// Problem ID: 631150/K

 
 
 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
	string s;
	cin >> s;
	string rev = s;
 
	reverse(rev.begin(), rev.end());
 
	if (s == rev) cout << "YES";
 
	else cout << "NO";
 
}
