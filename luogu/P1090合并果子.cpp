#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a.begin(), a.end());
    int sum = 0;
    for (int i = 1; i <= n - 1; i++)
    {
        a[i] += a[i + 1];
        sum += a[i];
        a[i + 1] = 0;
        sort(a.begin(), a.end());
    }
    cout << sum;

    return 0;
}