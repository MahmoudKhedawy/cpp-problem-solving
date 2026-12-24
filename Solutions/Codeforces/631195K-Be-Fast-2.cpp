// Problem: Be Fast 2
// Problem ID: 631195/K

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
	long long l, r, n;
	cin >> l >> r >> n;
	long long  count = 0;
	int no = r / n - (l - 1) / n;
	int to = r - l + 1;
	int co = to - no;
	cout << co;
}
