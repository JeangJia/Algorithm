// https :  // www.luogu.com.cn/problem/P1784
#include <bits/stdc++.h>
using namespace std;

int g[11][11];
bool h[11][11], l[11][11], matrix[11][11];

int getid(int x,int y){
  return ((x-1)/3*3+(y-1)/3+1);
}
void _out() {
  for (int i = 1; i <= 9; i++) {
    for (int j = 1; j <= 9; j++) cout << g[i][j] << " ";
    cout << endl;
  }
  exit(0);
}
void dfs(int x, int y) {
  if (g[x][y] != 0) {
    if (x == 9 && y == 9) {
      _out();
      return;
    } else if (y == 9)
      dfs(x + 1, 1);
    else
      dfs(x, y + 1);
  } else {
    for (int i = 1; i <= 9; i++) {
      if (!h[x][i] && !l[y][i] &&
          !matrix[getid(x,y)][i]) {
        h[x][i] = l[y][i] = matrix[getid(x,y)][i] = true;
        g[x][y] = i;
        if (x == 9 && y == 9) {
          _out();
          return;
        } else if (y == 9)
          dfs(x + 1, 1);
        else
          dfs(x, y + 1);
        g[x][y] = 0;
        h[x][i] = l[y][i] = matrix[getid(x,y)][i] =
            false;
      }
    }
  }
}

int main() {
  for (int i = 1; i <= 9; i++)
    for (int j = 1; j <= 9; j++) {
      int t;
      cin >> t;
      if (t)
        h[i][t] = l[j][t] = matrix[getid(i,j)][t] = true;
      g[i][j] = t;
    }
  dfs(1, 1);

  return 0;
}