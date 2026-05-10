#include <bits/stdc++.h>
using namespace std;

int d, n, m, a[50010];
int l = 0, r, ans;

bool check(int x) {
  int ret = 0;
  int nex = 0;
  for (int i = 1; i <= n + 1; i++)
    if (a[i] - a[nex] < x)
      ret++;
    else
      nex = i;
  return ret <= m;
}

int main() {
  cin >> d >> n >> m;
  for (int i = 1; i <= n; i++) cin >> a[i];
  a[n + 1] = d;
  r = d;
  while (l <= r) {
    int mid = l + (r - l) / 2;
    if (check(mid))
      l = mid + 1, ans = mid;
    else
      r = mid - 1;
  }
  cout << ans;

  return 0;
}