#include <bits/stdc++.h>
using namespace std;

const int N = 5e4 + 10;
int h[510], ne[N], to[N], cnt = 1;
int n, m, e, ans;
int vis[510], match[510];

void add(int u, int v) {
  ne[cnt] = h[u];
  to[cnt] = v;
  h[u] = cnt++;
}

int find(int u) {
  for (int i = h[u]; i; i = ne[i]) {
    int v = to[i];
    if (vis[v]) continue;
    vis[v] = 1;
    if (!match[v] || find(match[v])) {
      match[v] = u;
      return 1;
    }
  }
  return 0;
}

int main() {
  cin >> n >> m >> e;
  while (e--) {
    int u, v;
    cin >> u >> v;
    add(u, v);
  }
  for (int i = 1; i <= n; i++) {
    memset(vis, 0, sizeof vis);
    if (find(i)) ans++;
  }
  cout << ans;

  return 0;
}