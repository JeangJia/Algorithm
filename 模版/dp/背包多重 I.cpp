#include <iostream>
#include <cstring>

using namespace std;

int n, m;
const int N = 3050;
int w[N], v[N], x[N];
int dp[N][N];

int main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> w[i] >> v[i] >> x[i];
    memset(dp, 0, sizeof(dp));
    for (int i = 1; i <= n; i++)
        for (int j = 0; j <= m; j++)
            for (int k = 0; k <= x[i] && k * w[i] <= j; k++)
                dp[i][j] = max(dp[i][j], dp[i - 1][j - k * w[i]] + k * v[i]);
    cout << dp[n][m] << endl;

    return 0;
}