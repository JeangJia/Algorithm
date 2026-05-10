#include <iostream>
#include <algorithm>
using namespace std;
#define int long long
const int N = 1e5 + 10;
int n, a[N], q[N], siz[N], cnt;

signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    q[0] = -1;
    for (int i = 1; i <= n; i++)
    {
        int k = upper_bound(q + 1, q + 1 + cnt, a[i] - 1) - q - 1;
        if (q[k] == a[i] - 1)
            q[k] = a[i], siz[k]++;
        else
            q[++cnt] = a[i], siz[cnt] = 1;
    }
    int ans = 1e9;
    for (int i = 1; i <= cnt; i++)
        ans = min(ans, siz[i]);
    cout << ans;

    return 0;
}