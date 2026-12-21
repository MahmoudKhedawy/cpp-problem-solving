// Problem: Find
// Problem ID: 631149/A

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, x;
    if (!(cin >> N >> x)) return 0;
    vector<int> a(N);
    for (int i = 0; i < N; ++i) cin >> a[i];

    for (int i = 0; i < N; ++i) {
        if (a[i] == x) {
            cout << i << '\n';
            return 0;
        }
    }

    cout << "Not Found\n";
    return 0;
}
