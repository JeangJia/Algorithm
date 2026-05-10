#include <iostream>
#include <algorithm>
using namespace std;

typedef long long ll;
const ll N = 1e5 + 10;
long long arr[N];
int main()
{
    int n, m;
    cin >> n >> m;
    int x;
    cin >> x;
    // 差分
    for (int i = 2; i <= m; i++)
    {
        int y;
        cin >> y;
        if (x > y)
            arr[x]--, arr[y]++;
        else
            arr[x]++, arr[y]--;
        x = y;
    }
    // 前缀和
    for (int i = 1; i <= n; i++)
        arr[i] += arr[i - 1];
    // 比较
    ll sum = 0;
    for (int i = 1; i < n; i++)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        sum += min(a * arr[i], c + b * arr[i]);
    }
    cout << sum;

    return 0;
}