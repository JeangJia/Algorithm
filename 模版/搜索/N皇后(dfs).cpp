// https://www.luogu.com.cn/problem/P1219
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> ans;
vector<int> path;
int n, cnt = 0;
bool col[20], dg[20], udg[20];
void dfs(int i) {
  if (i == n) {
    ans.push_back(path);
    cnt++;
    return;
  }
  for (int j = 1; j <= n; j++) {
    if (!col[j] && !dg[i + j] && !udg[n - i + j]) {
      path.push_back(j);
      col[j] = dg[i + j] = udg[n - i + j] = true;
      dfs(i + 1);
      path.pop_back();
      col[j] = dg[i + j] = udg[n - i + j] = false;
    }
  }
}
int main() {
  cin >> n;
  dfs(0);
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < n; j++) cout << ans[i][j] << " ";
    cout << endl;
  }
  cout << cnt;

  return 0;
}