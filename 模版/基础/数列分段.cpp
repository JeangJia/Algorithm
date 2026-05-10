#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+10;
int n, m, a[N],ans;

bool check(int x) {
    int cnt = 1; 
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > x) return 0;
        if (sum + a[i] > x) {
            cnt++;
            sum = 0;
        }
        sum += a[i];
    }
    return cnt <= m;
}

signed main() {
    cin >> n >> m;
    int l = 0, r = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        l = max(l, a[i]);
        r += a[i];
    }

    while (l <= r) {
        int mid = (l + r) / 2;
        if (check(mid)) r = mid-1,ans=mid;
        else l = mid + 1;
    }

    cout << ans << endl;
    return 0;
}