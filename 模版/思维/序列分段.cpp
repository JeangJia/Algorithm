// https://www.luogu.com.cn/problem/U552155
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 10;
int q, n, a[N], s[N];

signed main() {
  cin >> q;
  while (q--) {
    cin >> n;
    for (int i = n; i >= 1; i--) cin >> a[i];
    for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
    int S = s[n];
    sort(s + 1, s + n);
    int t = S;
    cout << t << " ";
    for (int i = n - 1; i >= 1; i--) {
      t += s[i];
      cout << t << " ";
    }
    puts("");
  }
  return 0;
}