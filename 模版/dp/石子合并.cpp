#include <bits/stdc++.h>
using namespace std;

const int N = 310;
int n, a[N], s[N], dp[N][N];

int sum(int l, int r) { return s[r] - (l > 0 ? s[l - 1] : 0); }

int f(int l, int r) {
  if (dp[l][r] != -1) return dp[l][r];
  if (l == r) return dp[l][r] = 0;
  int ans = INT_MAX;
  for (int k = l; k < r; k++) {
    ans = min(ans, f(l, k) + f(k + 1, r) + sum(l, r));
  }
  return dp[l][r] = ans;
}

int main() {
  cin >> n;
  for (int i = 0; i < n; i++) cin >> a[i];
  s[0] = a[0];
  for (int i = 1; i < n; i++) {
    s[i] = s[i - 1] + a[i];
  }
  memset(dp, -1, sizeof(dp));
  cout << f(0, n - 1) << endl;

  return 0;
}