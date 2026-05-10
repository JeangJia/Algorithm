#include <bits/stdc++.h>
using namespace std;

int n, ans;
string word[25], sta;
int cnt[25];

void dfs(string s) {
  int ls = s.size();
  ans = max(ans, ls);
  for (int i = 0; i < n; i++) {
    string w = word[i];
    int lw = w.size();
    for (int j = 1; j < lw && j < ls && cnt[i] < 2; j++) {
      if (s.substr(ls - j) == w.substr(0, j)) {
        cnt[i]++;
        dfs(s + w.substr(j));
        cnt[i]--;
        break;
      }
    }
  }
}

int main() {
  cin >> n;
  for (int i = 0; i < n; i++) cin >> word[i];
  cin >> sta;
  sta = '*' + sta;
  dfs(sta);
  cout << ans-1;

  return 0;
}