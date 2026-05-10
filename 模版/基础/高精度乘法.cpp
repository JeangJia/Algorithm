#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int a[N], b[N], c[N], al, bl;
string x, y;
string f(string x, string y) {
  al = x.size(), bl = y.size();
  reverse(x.begin(), x.end());
  reverse(y.begin(), y.end());
  for (int i = 0; i < al; i++) a[i] = x[i] - '0';
  for (int i = 0; i < bl; i++) b[i] = y[i] - '0';
  int cl = al + bl;
  for (int i = 0; i < al; i++)
    for (int j = 0; j < bl; j++) c[i + j] += a[i] * b[j];
  for (int i = 0; i < cl; i++) {
    c[i + 1] += c[i] / 10;
    c[i] %= 10;
  }
  while (c[cl] == 0 && cl > 0) cl--;
  string ret = "";
  for (int i = cl; i >= 0; i--) ret += c[i] + '0';
  return ret;
}
int main() {
  cin >> x >> y;
  cout << f(x, y);

  return 0;
}