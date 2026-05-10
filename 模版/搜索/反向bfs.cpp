// https:  // www.luogu.com.cn/problem/P10449
#include <bits/stdc++.h>
using namespace std;

string st = "1111111111111111111111111", en;
int mov[5] = {-1, 0, 1, 0, -1};
unordered_map<string, int> m;

void bfs() {
  queue<string> q;
  q.push(st);
  m[st] = 0;
  int f = 1;
  while (q.size()) {
    int si = q.size();
    for (int k = 0; k < si; k++) {
      string s = q.front();
      q.pop();
      for (int i = 0; i < s.size(); i++) {
        string t = s;
        int x = i / 5, y = i % 5;
        t[i] = t[i] == '1' ? '0' : '1';
        for (int j = 0; j < 4; j++) {
          int nx = x + mov[j], ny = y + mov[j + 1];
          if (nx < 0 || nx >= 5 || ny < 0 || ny >= 5) continue;
          t[nx * 5 + ny] = t[nx * 5 + ny] == '1' ? '0' : '1';
        }
        if (!m.count(t)) q.push(t), m[t] = f;
      }
    }
    f++;
    if (f > 6) return;
  }
}

int main() {
  int q;
  cin >> q;
  bfs();
  while (q--) {
    en = "";
    for (int i = 0; i < 25; i++) {
      char c;
      cin >> c;
      en += c;
    }
    // cout<<en<<endl;
    if (m.count(en))
      cout << m[en] << endl;
    else
      cout << -1 << endl;
  }

  return 0;
}