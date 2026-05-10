#include <bits/stdc++.h>
using namespace std;

int n, m;
char g[60][60];
int k;
string d[1100];
int sx, sy
int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};

void bfs() {
  // 用 set 存储当前所有可能的位置,自动去重
  set<pair<int, int>> cur;
  cur.insert({sx, sy});

  for (int i = 0; i < k; i++) {
    // 获取当前方向
    int dir = 0;
    if (d[i] == "NORTH")
      dir = 0;
    else if (d[i] == "EAST")
      dir = 1;
    else if (d[i] == "SOUTH")
      dir = 2;
    else if (d[i] == "WEST")
      dir = 3;

    // 下一步的可能位置集合
    set<pair<int, int>> nxt;
    for (auto& p : cur) {
      int x = p.first;
      int y = p.second;
      // 沿着当前方向尽可能远移动
      int nx = x + dx[dir];
      int ny = y + dy[dir];
      while (nx >= 0 && nx < n && ny >= 0 && ny < m && g[nx][ny] != 'X') {
        nxt.insert({nx, ny});
        nx += dx[dir];
        ny += dy[dir];
      }
    }
    // 更新当前位置集合为下一步
    cur = nxt;
    // 如果没有可能位置了,提前结束
    if (cur.empty()) break;
  }

  // 清空原地图,标记最终位置
  for (int i = 0; i < n; i++)
    for (int j = 0; j < m; j++)
      if (g[i][j] == '*') g[i][j] = '.';
  for (auto& p : cur) g[p.first][p.second] = '*';
}

int main() {
  cin >> n >> m;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cin >> g[i][j];
      if (g[i][j] == '*') {
        sx = i;
        sy = j;
      }
    }
  }
  cin >> k;
  for (int i = 0; i < k; i++) cin >> d[i];
  bfs();
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) cout << g[i][j];
    cout << endl;
  }
  return 0;
}