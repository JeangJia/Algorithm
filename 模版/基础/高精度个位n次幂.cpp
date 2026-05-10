#include <iostream>
#include <string>
#include <cstring>

using namespace std;
typedef long long ll;

const int N = 1e6 + 10;
ll a[N], t[N];
ll la, lt;

string mul(int b, string s)
{
    la = s.size();
    lt = la + 1;
    memset(a, 0, sizeof(ll) * (la + 2));
    memset(t, 0, sizeof(ll) * (lt + 2));
    for (int i = 0; i < la; i++)
        a[la - i - 1] = s[i] - '0'; // 反转s
    for (int i = 0; i < lt; i++)
        t[i] = a[i] * b;
    for (int i = 0; i < lt; i++)
    {
        if (t[i] >= 10)
        {
            t[i + 1] += t[i] / 10;
            t[i] %= 10;
        }
    }
    while (lt > 1 && t[lt - 1] == 0)
        lt--;
    string tem;
    for (int i = lt - 1; i >= 0; i--)
        tem += t[i] + '0';
    return tem;
}
int main()
{
    while (true)
    {
        int n, q;
        cin >> n >> q;
        string s = "1";
        for (int i = 1; i <= q; i++)
            s = mul(n, s);
        cout << s;
    }
    return 0;
}