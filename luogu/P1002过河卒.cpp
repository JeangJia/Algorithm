#include <iostream>
#include <algorithm>

using namespace std;

int bx, by, mx, my;
int m[24][24];
long long dp[24][24];
int fx[] = {0, -1, -2, -2, -1, 1, 2, 2, 1};
int fy[] = {0, -2, -1, 1, 2, 2, 1, -1, -2};

int main()
{
    cin >> bx >> by >> mx >> my;
    bx += 2, by += 2, mx += 2, my += 2;
    for (int i = 0; i <= 8; i++)
        m[mx + fx[i]][my + fy[i]] = 1;
    dp[2][2] = 1;
    for (int i = 2; i <= bx; i++)
        for (int j = 2; j <= by; j++)
        {
            if (i == 2 && j == 2)
                continue;
            if (!m[i][j])
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        }
    cout << dp[bx][by];
    return 0;
}