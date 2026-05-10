#include <iostream>
#include <queue>

using namespace std;
int n;
int main() {
  cin >> n;
  priority_queue<int> a;
  priority_queue<int, vector<int>, greater<int>> b;
  int mid = 1, f = 1;
  for (int i = 1; i <= n; i++) {
    int t;
    cin >> t;
    if (b.empty() || t >= b.top())
      b.push(t);
    else
      a.push(t);
    while (b.size() > mid) a.push(b.top()), b.pop();
    while (b.size() < mid && !a.empty()) b.push(a.top()), a.pop();
    if (i == f) cout << b.top() << endl, f += 2, mid++;
  }

  return 0;
}