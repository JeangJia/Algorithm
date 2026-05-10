#include <bits/stdc++.h>
using namespace std;

const int N = 3e5 + 10;
int h[N], ne[N], to[N], cnt = 1;
int color[N];
bool flag = true;
int n, m;

void add(int u, int v) {
  ne[cnt] = h[u];
  to[cnt] = v;
  h[u] = cnt++;
}

bool dfs(int u, int c) {
  color[u] = c;
  for (int i = h[u]; i; i = ne[i]) {
    int v = to[i];
    if (!color[v])
      if (!dfs(v, -c)) return false;
    else if (color[v] == color[u]) return false;
  }
  return true;
}

int main() {
  cin >> n >> m;
  for (int i = 0; i < m; i++) {
    int u, v;
    cin >> u >> v;
    add(u, v), add(v, u);
  }
  for (int i = 1; i <= n; i++) {
    if (!color[i]) {
      if (!dfs(i, 1)) {
        flag = false;
        break;
      }
    }
  }
  cout << (flag ? "YES" : "NO");

  return 0;
}