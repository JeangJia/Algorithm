// https :  // www.luogu.com.cn/problem/P2578
#include <bits/stdc++.h>
using namespace std;

string en = "012345678", st;

string f1(string s) {
  string t = s;
  s[0] = t[3], s[1] = t[0], s[2] = t[1], s[3] = t[6];
  s[5] = t[2], s[6] = t[7], s[7] = t[8], s[8] = t[5];
  return s;
}
string f2(string s) {
  string t = s;
  s[3] = t[5], s[4] = t[3], s[5] = t[4];
  return s;
}

string bfs() {
  queue<string> q;
  unordered_map<string, string> m;
  q.push(st);
  m[st] = "";
  while (q.size()) {
    string s = q.front();
    q.pop();
    if (s == en) return m[s];
    string cnt = m[s];
    string t = s;
    string s1 = f1(t);
    if (!m.count(s1)) m[s1] = cnt + '1', q.push(s1);
    t = s;
    string s2 = f2(t);
    if (!m.count(s2)) m[s2] = cnt + '2', q.push(s2);
  }
  return "UNSOLVABLE";
}

void prints(string s) {
  for (int i = 0; i < 9; i++) {
    cout << st[i] << " ";
    if (!((i + 1) % 3)) cout << endl;
  }
  cout << endl;
}

int main() {
  for (int i = 0; i < 9; i++) {
    int t;
    cin >> t;
    st += t + '0';
  }
  string path = bfs();
  if (path == "UNSOLVABLE")
    cout << "UNSOLVABLE";
  else {
    cout << path.size() << endl;
    prints(st);
    for (int i = 0; i < path.size(); i++) {
      if (path[i] == '1')
        st = f1(st);
      else
        st = f2(st);
      prints(st);
    }
  }

  return 0;
}