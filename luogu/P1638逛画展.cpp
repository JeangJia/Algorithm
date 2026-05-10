#include <iostream>

using namespace std;

int a[1000010], ha[2010];

int main()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int kids = 0, retl = 1, retr = n, ret = n;
    for (int l = 1, r = 1; r <= n; r++)
    {
        if (ha[a[r]] == 0)
            kids++;
        ha[a[r]]++;
        while (kids == m)
        {
            if (ret > r - l + 1)
                ret = r - l + 1,retl = l, retr = r;
            if (ha[a[l]] == 1)
                kids--;
            ha[a[l]]--;
            l++;
        }
    }
    cout << retl << " " << retr;

    return 0;
}