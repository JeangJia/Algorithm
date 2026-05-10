#include <iostream>
#include <cstring>
#include <cstdio>

using namespace std;
typedef long long ll;

const int N = 1010;
ll a[N][N]; // val;
ll s[N][N];
int main()
{
    int n, m, q;
    cin >> n >> m >> q;

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
        {
            scanf("%lld", &a[i][j]);
            s[i][j] = s[i - 1][j] + s[i][j - 1] - s[i - 1][j - 1] + a[i][j];
            // 前缀和:当前值 = 上 + 左 - 左上 + 原始值
        }
    while (q--)
    {
        int a, b, c, d;
        scanf("%d%d%d%d", &a, &b, &c, &d);
        ll ret = s[c][d] - s[a - 1][d] - s[c][b - 1] + s[a - 1][b - 1];
        // 查询和:结果 = 右下 - 上右 - 左下 + 左上
        cout << ret << endl;
    }

    return 0;
}