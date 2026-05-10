#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
typedef long long ll;
ll n, m;

ll test(const vector<int> a, ll mid)
{
    ll ret = 0;
    for (ll i = 0; i < n; i++)
        a[i] < mid ? ret += 0 : ret += a[i] - mid;
    return ret;
}

int main()
{
    cin >> n >> m;
    vector<int> a(n);
    int maxl = -1;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        maxl = max(maxl, a[i]);
    }
    ll left = 1, right = maxl;
    ll besth = 0;
    // [1,maxl];
    while (left <= right)
    {
        ll mid = left + (right - left) / 2;
        ll target = test(a, mid);
        target >= m ? besth = mid, left = mid + 1 : right = mid - 1;
    }
    cout << besth;
    return 0;
}