// https://www.luogu.com.cn/problem/P2957
#include <bits/stdc++.h>
using namespace std;

string s, e;
int dp[100][100];

int main() {
  cin >> s >> e;
  int ls = s.size(), le = e.size();
  int ans = 0;
  for (int i = 0; i < ls; i++)
    for (int j = 0; j < le; j++) {
      if (s[i] == e[j]) {
        if (i - 1 >= 0 && j - 1 >= 0)
          dp[i][j] = dp[i - 1][j - 1] + 1;
        else
          dp[i][j] = 1;
        ans = max(ans, dp[i][j]);
      } else
        dp[i][j] = 0;
    }
  cout << ans;
  return 0;
}