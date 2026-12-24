// Problem: Be Fast
// Problem ID: 631195/C

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
	long long n;
	cin >> n;
	long long res = n * (n + 1) * (2 * n + 1) / 6;
	cout << res;
}
