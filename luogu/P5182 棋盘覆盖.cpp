#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> pii;
const int N = 110;
int n, k, ans;
pii match[N][N];
bool g[N][N], vis[N][N];
int mov[5] = {-1, 0, 1, 0, -1};

bool dfs(int x, int y) {
  for (int i = 0; i < 4; i++) {
    int nx = x + mov[i], ny = y + mov[i + 1];
    if (nx < 1 || nx > n || ny < 1 || ny > n || g[nx][ny] || vis[nx][ny])
      continue;
    vis[nx][ny] = true;
    pii t = match[nx][ny];
    if (t.first == 0 || dfs(t.first, t.second)) {
      match[nx][ny] = {x, y};
      return true;
    }
  }
  return false;
}

int main() {
  cin >> n >> k;
  while (k--) {
    int x, y;
    cin >> x >> y;
    g[x][y] = true;
  }
  for (int i = 1; i <= n; i++)
    for (int j = 1; j <= n; j++) {
      memset(vis, false, sizeof vis);
      if (!g[i][j] && (i + j) % 2) {
        if (dfs(i, j)) ans++;
      }
    }
  cout << ans;

  return 0;
}