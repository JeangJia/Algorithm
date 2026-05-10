// https://www.luogu.com.cn/problem/P1379
#include <bits/stdc++.h>
using namespace std;

string e = "123804765", s;
int mov[5] = {-1, 0, 1, 0, -1};

int bfs() {
  queue<string> q;
  unordered_map<string, int> m;
  q.push(s);
  m[s] = 0;
  while (q.size()) {
    string t = q.front();
    q.pop();
    if (t == e) return m[t];
    int cnt = m[t];
    int k = t.find('0');
    int x = k / 3, y = k % 3;
    for (int i = 0; i < 4; i++) {
      int nx = x + mov[i], ny = y + mov[i + 1];
      if (nx < 0 || nx >= 3 || ny < 0 || ny >= 3) continue;
      swap(t[k], t[nx * 3 + ny]);
      if (!m.count(t)) m[t] = cnt + 1, q.push(t);
      swap(t[k], t[nx * 3 + ny]);
    }
  }
  return -1;
}

int main() {
  cin >> s;
  cout << bfs();

  return 0;
}