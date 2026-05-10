// https :  // www.luogu.com.cn/problem/P4568
#include <bits/stdc++.h>
using namespace std;

const int N = 2e4 + 10, M = 6e6 + 10;
const int INF = 0x3f3f3f3f;
int n, m, k, s, e;
int h[N], ne[M], to[M], we[M], cnt = 1;

void add(int u, int v, int w) {
  ne[cnt] = h[u];
  to[cnt] = v;
  we[cnt] = w;
  h[u] = cnt++;
}

using st = tuple<int, int, int>;
int dj() {
  vector<vector<int>> dis(n + 1, vector<int>(k + 1, INF));
  vector<vector<bool>> vis(n + 1, vector<bool>(k + 1, false));
  priority_queue<st, vector<st>, greater<st>> q;

  dis[s][0] = 0;
  q.emplace(0, 0, s);

  while (q.size()) {
    auto [total, c, u] = q.top();
    q.pop();
    if (u == e) return total;
    if (vis[u][c]) continue;
    vis[u][c] = true;
    for (int i = h[u]; i; i = ne[i]) {
      int v = to[i];
      int w = we[i];

      if (c < k && dis[v][c + 1] > total) {
        dis[v][c + 1] = total;
        q.emplace(total, c + 1, v);
      }

      if (dis[v][c] > total + w) {
        dis[v][c] = total + w;
        q.emplace(dis[v][c], c, v);
      }
    }
  }
}

int main() {
  cin >> n >> m >> k >> s >> e;
  for (int i = 0; i < m; i++) {
    int u, v, w;
    cin >> u >> v >> w;
    add(u, v, w);
    add(v, u, w);
  }
  cout << dj();
  return 0;
}