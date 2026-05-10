// 单点增加 范围查询
#include <iostream>
using namespace std;

const int N =5010;  
int tree[N][N],n,m,q;

int lowbit(int x) { return x & -x; }
void add(int x, int y, int v) {
  for (int i = x; i <= n; i += lowbit(i)) 
    for (int j = y; j <= m; j += lowbit(j)) 
      tree[i][j] += v;
}
int sum(int x, int y) {
  int ans = 0;
  for (int i = x; i > 0; i -= lowbit(i)) 
    for (int j = y; j > 0; j -= lowbit(j)) 
      ans += tree[i][j];
  return ans;
}
int getSum(int x1, int y1, int x2, int y2) {
  return sum(x2, y2) - sum(x1 - 1, y2) - sum(x2, y1 - 1) + sum(x1 - 1, y1 - 1);
}

int main() {
  cin >> n >> m >> q; 
  for (int i = 1; i <= n; i++) 
    for (int j = 1; j <= m; j++) {
      int v;
      cin >> v;
      add(i, j, v);  
    }
  while (q--) {
    int op;
    cin >> op;
    if (op == 1) {
      int x, y, v;
      cin >> x >> y >> v;
      add(x, y, v);
    } else if (op == 2) {
      int x1, y1, x2, y2;
      cin >> x1 >> y1 >> x2 >> y2;
      cout << getSum(x1, y1, x2, y2) << endl;
    }
  }

  return 0;
}