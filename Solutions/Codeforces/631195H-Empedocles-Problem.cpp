// Problem: Empedocles Problem
// Problem ID: 631195/H

 
 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
int main()
{
	int n;
	cin >> n;
	string arrp[4];
	cin >> arrp[0] >> arrp[1] >> arrp[2] >> arrp[3];
	for (int i = 1; i < n; i++)
	{
		string arr[4];
		cin >> arr[0] >> arr[1] >> arr[2] >> arr[3];
 
		for (int j = 0; j < 4; j++)
		{
			if (arr[j] != arrp[j])
			{
				cout << "you were right";
				return 0;
			}
		}
			
	}
	cout << "Empedocles was right";
}
