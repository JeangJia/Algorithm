// https://www.luogu.com.cn/problem/P1443
#include <bits/stdc++.h>
using namespace std;

int n, m, sx, sy;
int mx[8] = {-2, -1, 1, 2, 2, 1, -1, -2};
int my[8] = {1, 2, 2, 1, -1, -2, -2, -1};
int ans[405][405], cnt = 1;
bool vis[405][405];
void bfs() {
  memset(ans, -1, sizeof(ans));
  memset(vis, false, sizeof(vis));
  ans[sx][sy] = 0;
  vis[sx][sy] = true;
  queue<tuple<int, int>> q;
  q.emplace(sx, sy);
  while (!q.empty()) {
    int siz = q.size();
    for (int k = 0; k < siz; k++) {
      // auto [x,y]=q.front();
      int x = get<0>(q.front());
      int y = get<1>(q.front());
      q.pop();
      for (int i = 0; i < 8; i++) {
        int nx = x + mx[i], ny = y + my[i];
        if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && !vis[nx][ny]) {
          vis[nx][ny] = true;
          ans[nx][ny] = cnt;
          q.emplace(nx, ny);
        }
      }
    }
    cnt++;
  }
}
int main() {
  cin >> n >> m >> sx >> sy;
  bfs();
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) printf("%d ", ans[i][j]);
    cout << endl;
  }

  return 0;
}