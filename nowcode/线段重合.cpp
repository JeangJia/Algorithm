// https://www.nowcoder.com/practice/1ae8d0b6bb4e4bcdbf64ec491f63fc37
#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>

using namespace std;

bool cmp(const vector<int>& x, const vector<int>& y) {
    return x[0] < y[0];
}

int main() {
    int n, ans = 0;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(2));
    for (int i = 0; i < n; i++)
        cin >> a[i][0] >> a[i][1];
    sort(a.begin(), a.end(), cmp);
    priority_queue<int, vector<int>, greater<int>> que;
    for (int i = 0; i < n; i++) {
        while (!que.empty() && a[i][0] >= que.top())
            que.pop();
        que.push(a[i][1]);
        ans = max(ans, (int)que.size());
    }

    cout << ans << endl;
    return 0;
}