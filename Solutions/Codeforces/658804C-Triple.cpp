// Problem: Triple
// Problem ID: 658804/C

 
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;
 
 
int main()
{
	int n, q;
	cin >> q;
	while (q--)
	{
		cin >> n;
		vector<int>arr(n );
		vector<int>freq(n + 1,0);
		for (int i = 0; i <n; i++)
		{
			cin >> arr[i];
			freq[arr[i]]++;
		}
		bool flag = false;
		for (int i = 1; i <= n; i++)
		{
			if (freq[i] >= 3)
			{
				cout << i << endl;
				flag = true;
				break;
			}
		}
			
			
	if(flag==false)	cout << -1 << endl;
			
		
	}
	return 0;
}
