// https://www.nowcoder.com/practice/36fb0fd3c656480c92b569258a1223d5
#include<iostream>
#include<unordered_map>
#include<cmath>

using namespace std;

int a[100010];

int main() {
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < n; i++)cin >> a[i];
    unordered_map<int, int> m;
    m[0] = -1;
    int ans = 0;
    for (int i = 0, sum = 0; i < n; i++) {
        sum += a[i];
        if (m.count(sum - k))
            ans = max(ans, i - m[sum - k]);
        if (!m.count(sum))
            m[sum]=i;
    }
    cout << ans;

    return 0;
}