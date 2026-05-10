// https://www.luogu.com.cn/problem/P3366
#include <bits/stdc++.h>
using namespace std;

const int N = 5010, M = 2e5 + 10;
int n, m;
int fa[N], ans = 0;
struct st {
  int u, v, w;
} r[M];

bool cmp(st a, st b) { return a.w < b.w; }
int find(int x) { return fa[x] == x ? x : fa[x] = find(fa[x]); }

int main() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) fa[i] = i;
  for (int i = 0; i < m; i++) cin >> r[i].u >> r[i].v >> r[i].w;
  sort(r, r + m, cmp);
  int cnt = 0;
  for (int i = 0; i < m; i++) {
    int u = r[i].u, v = r[i].v, w = r[i].w;
    if (find(u) != find(v)) cnt++, ans += w, fa[find(u)] = find(v);
    if (cnt == n - 1) break;
  }
  if (cnt == n - 1)
    cout << ans;
  else
    cout << "orz";

  return 0;
}