#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10, M = 1e6 + 10;
int h[N], ne[M], to[M], c = 1;
int n, m;
bool vis[N];

void add(int u, int v) {
  ne[c] = h[u];
  to[c] = v;
  h[u] = c++;
}

void dfs(int u) {
  vis[u] = true;
  cout << u << " ";

  vector<int> t;
  for (int i = h[u]; i > 0; i = ne[i]) {
    int v = to[i];
    if (!vis[v]) {
      t.push_back(v);
    }
  }
  sort(t.begin(), t.end());
  for (int v : t) {
    if (!vis[v]) {
      dfs(v);
    }
  }
}

void bfs() {
  memset(vis, false, sizeof(vis));
  queue<int> q;
  q.push(1);
  vis[1] = true;

  while (!q.empty()) {
    int u = q.front();
    q.pop();
    cout << u << " ";

    vector<int> t;
    for (int i = h[u]; i > 0; i = ne[i]) {
      int v = to[i];
      if (!vis[v]) {
        t.push_back(v);
        vis[v] = true;
      }
    }
    sort(t.begin(), t.end());
    for (int v : t) {
      q.push(v);
    }
  }
}

int main() {
  cin >> n >> m;
  for (int i = 0; i < m; i++) {
    int u, v;
    cin >> u >> v;
    add(u, v);
    add(v, u);
  }
  memset(vis, false, sizeof(vis));
  dfs(1);
  cout << endl;
  bfs();

  return 0;
}