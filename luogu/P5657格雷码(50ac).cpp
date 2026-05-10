#include <iostream>
#include <string>
#include <vector>
typedef unsigned long long ll;
using namespace std;

int main()
{
    ll n, k;
    cin >> n >> k;
    vector<string> a;
    a.push_back("0");
    a.push_back("1");
    ll t = 1;
    while (t < n)
    {
        t++;
        ll blen = 1 << t;
        ll alen = blen / 2;
        vector<string> b(blen);
        for (ll i = 0; i < alen; i++)
            b[i] = "0" + a[i];
        for (ll i = alen, j = alen - 1; i < blen; i++, j--)
            b[i] = "1" + a[j];
        a = b;
    }
    // for (string i : a)
    //     cout << i << " ";
    cout << a[k];
    return 0;
}