// Problem: Pangram
// Problem ID: 631150/O

#include <iostream>
#include <string>
using namespace std;
 
int main()
{
    int n;
    cin >> n;
 
    string s;
    cin >> s;
 
    int cnt[26] = {0};
 
    for (int i = 0; i < n; i++)
    {
        char c = s[i];
 
        if (c >= 'A' && c <= 'Z')
            c = c + 32;
 
        cnt[c - 'a']++;
    }
 
    for (int i = 0; i < 26; i++)
    {
        if (cnt[i] == 0)
        {
            cout << "NO";
            return 0;
        }
    }
 
    cout << "YES";
}
