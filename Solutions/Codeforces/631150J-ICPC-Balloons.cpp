// Problem: ICPC Balloons
// Problem ID: 631150/J

 
#include <iostream>
#include <string>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
 
    while (t--)
    {
        int n;
        cin >> n;
 
        string s;
        cin >> s;
 
        int count = 0;
        int freq[26] = {0};
 
        for (int i = 0; i < n; i++)
        {
            int idx = s[i] - 'A';
 
            if (freq[idx] == 0)
            {
                count += 2;
            }
            else
            {
                count += 1;
            }
 
            freq[idx]++;
        }
 
        cout << count << endl;
    }
 
    return 0;
}
