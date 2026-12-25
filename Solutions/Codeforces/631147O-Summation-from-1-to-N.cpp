// Problem: Summation from 1 to N
// Problem ID: 631147/O

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;
 
 
int main()
{
	long long n; cin >> n;
 
  long long sum=(n * (n + 1)) / 2;
	cout << sum;
}
