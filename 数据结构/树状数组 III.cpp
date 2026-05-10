// https://www.luogu.com.cn/problem/P3368
// 范围增加 单点查询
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
    add(i + 1, -v);//维护差分数组
  }
  while (q--) {
    int op, x, l, r,v;
    cin >> op;
    if (op == 1) cin >> l >> r>>v, add(l,v),add(r+1,-v);
    if (op == 2) cin >> x , cout<<sum(x)<<endl;
  }

  return 0;
}