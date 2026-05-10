#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
// 3 7
// 232
// 124
// 456
int n, k;
vector<int> a;
int calc(int mid)
{
    int cnt = 0;
    for (int i = 0; i < n; i++)
        cnt += a[i] / mid;
    return cnt;
}
int main()
{
    cin >> n >> k;
    a.resize(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    int ml = *max_element(a.begin(), a.end());
    int left = 1, right = ml;
    int ans = 0;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        int cnt = calc(mid);
        if (cnt >= k)
        {
            ans = mid;
            left = mid + 1;
        }
        else
            right = mid - 1;
    }
    cout << ans;

    return 0;
}