#include <cstring>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n, maxv;
  cin >> n >> maxv;
  vector<int> v(n + 1), val(n + 1);
  // 不必装满
  vector<vector<int>> dp(n + 1, vector<int>(maxv + 1, 0));
  for (int i = 1; i <= n; i++) cin >> v[i] >> val[i];
  for (int i = 1; i <= n; i++)
    for (int j = 0; j <= maxv; j++) {
      dp[i][j] = dp[i - 1][j];
      if (j >= v[i]) dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - v[i]] + val[i]);
    }
  cout << dp[n][maxv] << endl;
  // 装满
  vector<vector<int>> dp2(n + 1, vector<int>(maxv + 1, -0x3f));
  dp2[0][0] = 0;
  for (int i = 1; i <= n; i++)
    for (int j = 0; j <= maxv; j++) {
      dp2[i][j] = dp2[i - 1][j];
      if (j >= v[i])
        dp2[i][j] = max(dp2[i - 1][j], dp2[i - 1][j - v[i]] + val[i]);
    }
  if (dp2[n][maxv] < 0)
    cout << "0" << endl;
  else
    cout << dp2[n][maxv] << endl;

  return 0;
}