#include <iostream>
#include <string>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N = 1e6 + 10;
ll a[N], b[N], c[N];
ll la, lb, lc;

string add(string x, string y)
{
    la = x.size();
    lb = y.size();
    lc = max(la, lb);
    memset(a, 0, sizeof(ll) * (la + 2));
    memset(b, 0, sizeof(ll) * (lb + 2));
    memset(c, 0, sizeof(ll) * (lc + 2));
    for (int i = 0; i < la; i++)
        a[la - i - 1] = x[i] - '0';
    for (int i = 0; i < lb; i++)
        b[lb - i - 1] = y[i] - '0';

    for (int i = 0; i < lc; i++)
    {
        c[i] += a[i] + b[i];
        if (c[i] >= 10)
        {
            c[i] -= 10;
            c[i + 1] += 1;
        }
    }
    if (c[lc] != 0)
        lc++;
    string t;
    for (int i = lc - 1; i >= 0; i--)
        t += c[i] + '0';
    return t;
}

string f(ll n)
{
    if (n == 1)
        return "1";
    if (n == 2)
        return "2";
    string f1 = "1", f2 = "2";
    string sum = "0";
    for (ll i = 3; i <= n; i++)
    {
        sum = add(f1, f2);
        f1 = f2;
        f2 = sum;
    }
    return f2;
}

int main()
{
    ll n;
    cin >> n;
    cout << f(n);

    return 0;
}