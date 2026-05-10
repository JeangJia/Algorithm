#include <cstring>
#include <iostream>
using namespace std;

const int N = 5e3 + 10, M = 5e5 + 10;
const int mod = 80112002;
int head[N], nex[M], to[M], n, m, cnt = 1, ans, lin[M], deg[M], q[M];
void add_eg(int u, int v) {
  nex[cnt] = head[u];
  to[cnt] = v;
  head[u] = cnt++;
  deg[v]++;
}
void toposort(int n) {
  int l = 0, r = 0;
  for (int i = 1; i <= n; i++)
    if (deg[i] == 0) lin[i] = 1, q[r++] = i;
  while (l < r) {
    int u = q[l++];
    if (!head[u])
      ans = (ans + lin[u]) % mod;
    else
      for (int i = head[u]; i > 0; i = nex[i]) {
        int v = to[i];
        lin[v] = (lin[v] + lin[u]) % mod;
        if (!--deg[v]) q[r++] = v;
      }
  }
}
int main() {
  cin >> n >> m;
  for (int i = 0; i < m; i++) {
    int u, v;
    cin >> u >> v;
    add_eg(u, v);
  }
  toposort(n);
  cout << ans;

  return 0;
}