#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
int n, cnt;
bool vis[N];

int Ehrlich(int n) {
  for (int i = 2; i <= n; i++) {
    if (!vis[i]) {
      for (int j = i * i; j <= n; j += i) vis[j] = true;
    }
  }
  cnt = 0;
  for (int i = 2; i <= n; i++)
    if (!vis[i]) cnt++;
  return cnt;
}

signed main() {
  cin >> n;
  cout << Ehrlich(n) << endl;
  for (int i = 2; i <= n; i++)
    if (!vis[i]) cout << i << " ";

  return 0;
}