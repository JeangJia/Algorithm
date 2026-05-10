// https :  // www.luogu.com.cn/problem/P1434
#include <bits/stdc++.h>
using namespace std;

const int N = 110;
int n, m, g[N][N], dp[N][N], ans;
int mov[5] = {-1, 0, 1, 0, -1};

int dfs(int x, int y) {
  if (dp[x][y] != 0) return dp[x][y];
  dp[x][y] = 1;
  for (int i = 0, nx, ny; i < 4; i++) {
    nx = x + mov[i], ny = y + mov[i + 1];
    if (nx < 0 || nx >= n || ny < 0 || ny >= m || g[nx][ny] >= g[x][y])
      continue;
    dp[x][y] = max(dp[x][y], dfs(nx, ny) + 1);
  }
  return dp[x][y];
}

int main() {
  cin >> n >> m;
  for (int i = 0; i < n; i++)
    for (int j = 0; j < m; j++) cin >> g[i][j];
  for (int i = 0; i < n; i++)
    for (int j = 0; j < m; j++) {
      ans = max(ans, dfs(i, j));
    }
  cout << ans;

  return 0;
}