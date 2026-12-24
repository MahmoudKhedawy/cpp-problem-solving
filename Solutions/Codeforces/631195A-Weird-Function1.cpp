// Problem: Weird Function1
// Problem ID: 631195/A

int f(int x)
{
  return	2 * x +3 ;
}
 
 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
	int x;
	cin >> x;
	int result = f(f(f(x))) + 2 * f(x * f(x));
	cout << result;
 
}
