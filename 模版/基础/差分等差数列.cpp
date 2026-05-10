// P4231 三步必杀
#include <bits/stdc++.h>

using namespace std;

const int N = 10000010;
int n, m, l, r, s, e, d;
long long a[N], b[N], c[N], max_val, yh;
int main()
{
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= m; i++)
    {
        scanf("%d%d%d%d", &l, &r, &s, &e);
        d = (e - s) / (r - l);
        c[l] += s;
        c[l + 1] += d - s;
        c[r + 1] -= d + e;
        c[r + 2] += e;
    }
    for (int i = 1; i <= n; i++)
    {
        b[i] = b[i - 1] + c[i];
        a[i] = a[i - 1] + b[i]; // 两次前缀和
        if (a[i] > max_val)
            max_val = a[i];
        yh ^= a[i];
    }
    // printf("%lld %lld", yh, max_val);
    cout << yh << " " << max_val;
    return 0;
}
