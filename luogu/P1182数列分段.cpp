#include <iostream>
#include <algorithm>

using namespace std;

const int N = 1e5 + 10;
int n, m, a[N];

int check(int x)
{
    int cnt = 1, sum = 0;
    for (int i : a)
    {
        if (i > x)
            return 1e9;
        if (sum + i > x)
            cnt++, sum = i;
        else
            sum += i;
    }
    return cnt;
}

int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    int l = *max_element(a, a + n);
    int r = 0, ans;
    for (int i : a)
        r += i;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (check(mid) <= m)
            r = mid - 1, ans = mid;
        else
            l = mid + 1;
    }
    cout << ans;

    return 0;
}
