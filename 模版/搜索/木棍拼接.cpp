// https :  // www.luogu.com.cn/problem/P1120
#include <bits/stdc++.h>
using namespace std;

int n, a[70];
int len, cnt;
bool vis[70];

void dfs(int u, int cur, int st) {
  if (u > cnt) {
    cout << len;
    exit(0);
  }
  if (cur == len) {
    dfs(u + 1, 0, 1);
    return;
  }
  for (int i = st; i <= n; i++) {
    if (vis[i] || cur + a[i] > len) continue;
    vis[i] = true;
    dfs(u, cur + a[i], i + 1);
    vis[i] = false;

    if (cur == 0) return;
    if (cur + a[i] == len) return;
    while (i < n && a[i] == a[i + 1]) i++;
  }
}

int main() {
  cin >> n;
  int sum = 0;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    sum += a[i];
  }
  sort(a + 1, a + 1 + n);
  reverse(a + 1, a + 1 + n);
  for (len = a[1];; len++) {
    if (sum % len == 0) {
      cnt = sum / len;
      dfs(1, 0, 1);
    }
  }

  return 0;
}