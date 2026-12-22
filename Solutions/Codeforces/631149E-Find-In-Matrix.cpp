// Problem: Find In Matrix
// Problem ID: 631149/E

#include <iostream>
using namespace std;

int main()
{
    int N, M;
    cin >> N >> M;

    int arr[100][100];

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            cin >> arr[i][j];
        }
    }

    int X;
    cin >> X;

    int exist = 0;

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            if (arr[i][j] == X)
            {
                exist = 1;
                break;
            }
        }
        if (exist == 1)
            break;
    }

    if (exist == 1)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}
