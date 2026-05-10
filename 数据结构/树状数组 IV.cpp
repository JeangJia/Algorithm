// https://www.luogu.com.cn/problem/P3372
// 范围增加 范围查询
#include <cstdio>
#include <iostream>
using namespace std;

const int MAXN = 100001;
// 维护原始数组的差分信息:Di
long long info1[MAXN];
// 维护原始数组的差分加工信息:(i-1) * Di
long long info2[MAXN];
int n, m;

int lowbit(int i) { return i & -i; }
void add(long long tree[], int i, long long v) {
  while (i <= n) {
    tree[i] += v;
    i += lowbit(i);
  }
}
long long sum(long long tree[], int i) {
  long long ans = 0;
  while (i > 0) {
    ans += tree[i];
    i -= lowbit(i);
  }
  return ans;
}
void rangeAdd(int l, int r, long long v) {
  add(info1, l, v);
  add(info1, r + 1, -v);
  add(info2, l, v * (l - 1));
  add(info2, r + 1, -v * r);
}
long long rangeQuery(int l, int r) {
  return (sum(info1, r) * r - sum(info2, r)) -
         (sum(info1, l - 1) * (l - 1) - sum(info2, l - 1));
}

int main() {
  cin >> n >> m;
  long long cur;
  for (int i = 1; i <= n; i++) {
    cin >> cur;
    rangeAdd(i, i, cur);
  }

  int op, l, r;
  long long v;
  for (int i = 1; i <= m; ++i) {
    cin >> op;
    if (op == 1)
      // 区间加操作
      cin >> l >> r >> v, rangeAdd(l, r, v);
    else
      // 区间查询操作
      cin >> l >> r, cout << rangeQuery(l, r) << endl;
  }

  return 0;
}