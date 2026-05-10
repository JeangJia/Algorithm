// 100 5
// 3 10
// 5 20
// 6 30
// 8 80
// 9 40

// 30 100 180 320

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct mk
{
    int a, s;
};

bool cmp(const mk a, const mk b)
{
    return a.a < b.a;
}

int main()
{
    int v, n;
    cin >> v >> n;
    vector<mk> milk(n);
    for (int i = 0; i < n; i++)
        cin >> milk[i].a >> milk[i].s;
    sort(milk.begin(), milk.end(), cmp);
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        if (v > milk[i].s)
        {
            ans += milk[i].a * milk[i].s;
            v -= milk[i].s;
        }
        else
        {
            ans += (milk[i].a * v);
            break;
        }
    }
    cout << ans;
    return 0;
}