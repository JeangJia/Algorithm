// https :  // www.acwing.com/problem/content/180/
#include <bits/stdc++.h>
using namespace std;

const int N = 1e3 + 10, M = 2e4 + 10;
const int INF = 0x3f;
typedef pair<int, int> pii;
int n, m, s, e, k;
int h[N], siz[N];
int rh[N], ne[M], to[M], we[M], dis[N], vis[N], cnt = 1;

void add(int h[], int u, int v, int w) {
  ne[cnt] = h[u];
  to[cnt] = v;
  we[cnt] = w;
  h[u] = cnt++;
}

void dijkstra() {
  dis[e] = 0;
  priority_queue<pii, vector<pii>, greater<pii>> q;
  q.emplace(0, e);
  while (q.size()) {
    int u = q.top().second;
    q.pop();
    if (vis[u]) continue;
    vis[u] = true;
    for (int i = rh[u]; i; i = ne[i]) {
      int v = to[i], w = we[i];
      if (dis[v] > dis[u] + w) dis[v] = dis[u] + w;
      q.emplace(dis[v], v);
    }
  }
}

int aStar() {
  if (dis[s] == INF) return -1;
  using st = tuple<int, int, int>;
  priority_queue<st, vector<st>, greater<st>> q;
  q.emplace(dis[s], s, 0);
  while (q.size()) {
    int u = get<1>(q.top());
    int ds = get<2>(q.top());
    q.pop();
    siz[u]++;
    if (u == e && siz[u] == k) return ds;
    if (siz[u] > k) continue;
    for (int i = h[u]; i; i = ne[i]) {
      int v = to[i], w = we[i];
      if (dis[v] == INF) continue; 
      q.emplace(ds + w + dis[v], v, ds + w);
    }
  }
  return -1;
}

int main() {
  cin >> n >> m;
  memset(dis, INF, sizeof dis);
  while (m--) {
    int u, v, w;
    cin >> u >> v >> w;
    add(h, u, v, w);
    add(rh, v, u, w);
  }
  cin >> s >> e >> k;
  if (s == e) k++;
  dijkstra();
  cout << aStar();

  return 0;
}