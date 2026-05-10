#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int N = 1e4 + 10;
int n, m, maxv;
int v[N], val[N];
int dp[N][N];

// 5 3 10

// 3 10
// 3 10
// 3 10
// 5 100
// 10 1

// 1 3
// 3 2
// 4 2

int main()
{
    cin >> n >> m >> maxv;
    for (int i = 1; i <= n; i++)
        cin >> v[i] >> val[i];
    while (m--)
    {
        int u, v;
        cin >> u >> v;
    }

    return 0;
}