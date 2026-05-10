#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
typedef long long ll;
int main()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 2);
    for (ll i = 1; i <= n; i++)
        cin >> a[i];
    ll max_l = 1;
    ll cnt = 1;
    for (ll i = 1; i <= n - 1; i++)
    {
        if (a[i] + 1 == a[i + 1])
        {
            cnt++;
            max_l = max(max_l, cnt);
        }
        else
            cnt = 1;
    }
    cout << max_l;

    return 0;
}