// https://www.nowcoder.com/practice/e88b41dc6e764b2893bc4221777ffe64?tpId=389&tqId=2373924&sourceUrl=%2Fexam%2Foj%3FquestionJobId%3D10%26subTabName%3Donline_coding_page
#include <bits/stdc++.h>
using namespace std;

const int N = 1010;
char g[N][N];
bool vis[N][N];
int n, m, sx, sy, ex, ey, ans = 0;
int mov[5] = {-1, 0, 1, 0, -1};

void bfs(int x, int y) {
  queue<pair<int, int>> q;
  q.emplace(x, y);
  vis[x][y] = false;
  while (q.size()) {
    int siz = q.size();
    for (int k = 0; k < siz; k++) {
      auto [tx, ty] = q.front();
      q.pop();
      if (vis[tx][ty]) continue;
      vis[tx][ty] = true;

      if (tx == ex && ty == ey) return;
      for (int i = 0; i < 4; i++) {
        int nx = tx + mov[i], ny = ty + mov[i + 1];
        if (nx > 0 && nx <= n && ny > 0 && ny <= m && g[nx][ny] == '.' &&
            !vis[nx][ny]) {
          q.emplace(nx, ny);
        }
      }
    }
    ans++;
  }
  ans = -1;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cin >> n >> m >> sx >> sy >> ex >> ey;
  for (int i = 1; i <= n; i++)
    for (int j = 1; j <= m; j++) cin >> g[i][j], vis[i][j] = false;
  if (g[sx][sy] == '*' || g[ex][ey] == '*') {
    cout << "-1";
  } else {
    bfs(sx, sy);
    cout << ans;
  }
  return 0;
}