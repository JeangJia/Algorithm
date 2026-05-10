// https://www.luogu.com.cn/problem/P1803
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

struct st {
  int a, b;
};
bool cmp(st a, st b) { return a.b < b.b; }
int main() {
  int n;
  cin >> n;
  vector<st> da(n);
  for (int i = 0; i < n; i++) cin >> da[i].a >> da[i].b;
  sort(da.begin(), da.end(), cmp);

  int ans = 1, last = da[0].b;
  for (int i = 1; i < n; i++) {
    if (da[i].a >= last) {
      ans++;
      last = da[i].b;
    }
  }

  cout << ans << endl;
  return 0;
}