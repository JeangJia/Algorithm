class Solution {
 public:
  int h[210], to[410], ne[410], we[410], c = 1;
  void add(int u, int v, int w) {
    ne[c] = h[u];
    to[c] = v;
    we[c] = w;
    h[u] = c++;
  }
  int electricCarPlan(vector<vector<int>>& paths, int cnt, int st, int end,
                      vector<int>& charge) {
    int n = charge.size();
    for (int i = 0; i < paths.size(); i++)
      add(paths[i][0], paths[i][1], paths[i][2]),
          add(paths[i][1], paths[i][0], paths[i][2]);
    // total cur u
    using st = tuple<int, int, int>;
    priority_queue<st, vector<st>, greater<st>> q;
    vector<vector<int>> dis(n, vector<int>(cnt + 1, INT_MAX));
    q.emplace(0, 0, st);
    dis[st][0] = 0;
    vector<vector<bool>> vis(n, vector<bool>(cnt + 1, 0));
    while (q.size()) {
      auto [total, cur, u] = q.top();
      q.pop();
      if (vis[u][cur]) continue;
      vis[u][cur] = true;
      if (u == end) return total;
      if (cur < cnt) {
        if (!vis[u][cur + 1] && dis[u][cur + 1] > charge[u] + total) {
          dis[u][cur + 1] = charge[u] + total;
          q.emplace(dis[u][cur + 1], cur + 1, u);
        }
      }
      for (int i = h[u]; i; i = ne[i]) {
        int v = to[i];
        int nex_cur = cur - we[i];
        int nex_total = total + we[i];
        if (nex_cur >= 0 && !vis[v][nex_cur] && dis[v][nex_cur] > nex_total) {
          dis[v][nex_cur] = nex_total;
          q.emplace(nex_total, nex_cur, v);
        }
      }
    }
    return -1;
  }
};