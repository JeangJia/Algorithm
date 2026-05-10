// https :  // www.acwing.com/problem/content/description/6020/
#include <bits/stdc++.h>
using namespace std;

const int N = 1e4 + 10;
int dp[N][N];

int main() {
  string x, y;
  cin >> x >> y;
  int m = x.size();
  int n = y.size();

  for (int i = 1; i <= m; i++)
    for (int j = 1; j <= n; j++)
      if (x[i - 1] == y[j - 1])
        dp[i][j] = dp[i - 1][j - 1] + 1;
      else
        dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
  cout << dp[m][n];

  return 0;
}
