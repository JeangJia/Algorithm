#include <iostream>

using namespace std;

int hi[505], ti[505], ki[505];
int dp[505][505];

int main()
{
    int h, t, n;
    cin >> h >> t >> n;
    for (int i = 1; i <= n; i++)
        cin >> hi[i] >> ti[i] >> ki[i];
    for (int i = 1; i <= n; i++)
        for (int j = h; j >= hi[i]; j--)
            for (int k = t; k >= ti[i]; k--)
                dp[j][k] = max(dp[j][k], dp[j - hi[i]][k - ti[i]] + ki[i]);
    cout << dp[h][t];

    return 0;
}