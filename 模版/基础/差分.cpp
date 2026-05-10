// 3 2
// 1 2 3
// 1 2 4
// 3 3 -2
#include <iostream>
using namespace std;
typedef long long ll;

const ll N = 1e6;
ll diff[N];
int main()
{
    int n, m;
    cin >> n >> m;
    // 差分输入
    for (int i = 1; i <= n; i++)
    {
        ll tem;
        cin >> tem;
        diff[i] += tem;
        diff[i + 1] -= tem;
    }
    // 处理
    while (m--)
    {
        ll l, r, k;
        cin >> l >> r >> k;
        diff[l] += k;
        diff[r + 1] -= k;
    }
    // 前缀合
    for (int i = 1; i <= n; i++)
    {
        diff[i] += diff[i - 1];
        cout << diff[i] << " ";
    }

    return 0;
}
