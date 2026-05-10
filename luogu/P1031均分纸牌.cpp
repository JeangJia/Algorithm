#include <iostream>

using namespace std;

int a[105];

int main()
{
    int n, sum = 0;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], sum += a[i];
    int tar = sum / n, ans = 0;
    for (int i = 1; i < n; i++)
    {
        if (a[i] == tar)
            continue;
        ans++;
        a[i + 1] += a[i] - tar;
    }
    cout << ans;

    return 0;
}