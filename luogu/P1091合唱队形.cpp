#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    vector<int> dp1(n), dp2(n);
    for (int i = 0; i < n; i++)
    {
        dp1[i] = 1;
        for (int j = 0; j < i; j++)
            if (a[j] < a[i])
                dp1[i] = max(dp1[i], dp1[j] + 1);
    }
    for (int i = n - 1; i >= 0; i--)
    {
        dp2[i] = 1;
        for (int j = n - 1; j > i; j--)
            if (a[j] < a[i])
                dp2[i] = max(dp2[i], dp2[j] + 1);
    }
    int t = 0;
    for (int i = 0; i < n; i++)
        t = t > dp1[i] + dp2[i] ? t : dp1[i] + dp2[i];
    cout << n - t + 1;

    return 0;
}