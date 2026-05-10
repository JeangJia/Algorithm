#include <iostream>
#include <algorithm>

using namespace std;

int a[205], b[205];
int m, s, c, ans = 0;

int main()
{
    cin >> m >> s >> c;
    for (int i = 1; i <= c; i++)
        cin >> a[i];
    sort(a + 1, a + c + 1);
    for (int i = 2; i <= c; i++)
        b[i] = a[i] - a[i - 1] - 1;
    sort(b + 2, b + c + 1);
    ans = a[c] - a[1] + 1;
    int merge_num = min(m - 1, c - 1);
    for (int i = 0; i < merge_num; i++)
        ans -= b[c - i];
    ans = min(ans, s);

    cout << ans;
    return 0;
}