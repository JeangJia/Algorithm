// https://www.luogu.com.cn/problem/P3374
// 单点增加 范围查询
#include <iostream>
using namespace std;

const int N = 5e5 + 10;
int tree[N], n, q;

int lowbit(int x) { return x & -x; }
void add(int x, int v) {
  while (x <= n) tree[x] += v, x += lowbit(x);
}
int sum(int x) {
  int ans = 0;
  while (x > 0) ans += tree[x], x -= lowbit(x);
  return ans;
}
int getsum(int l, int r) { return sum(r) - sum(l - 1); }

int main() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    int v;
    cin >> v;
    add(i, v);
  }
  while (q--) {
    int op, x, v, l, r;
    cin >> op;
    if (op == 1)
      cin >> x >> v, add(x, v);
    else if (op == 2)
      cin >> l >> r, cout << getsum(l, r) << endl;
  }

  return 0;
}