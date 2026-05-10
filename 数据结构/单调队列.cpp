#include <deque>
#include <iostream>

using namespace std;

const int N = 1e6 + 10;
int n, k;
int a[N];
deque<int> q;  // 下标

void add()  // 递增
{
  q.clear();
  for (int i = 1; i <= n; i++) {
    while (q.size() && a[q.back()] >= a[i]) q.pop_back();
    q.push_back(i);
    if (q.back() - q.front() + 1 > k) q.pop_front();
    if (i >= k) cout << a[q.front()] << " ";
  }
  cout << endl;
}

void sub()  // 递减
{
  q.clear();
  for (int i = 1; i <= n; i++) {
    while (q.size() && a[q.back()] <= a[i]) q.pop_back();
    q.push_back(i);
    if (q.back() - q.front() + 1 > k) q.pop_front();
    if (i >= k) cout << a[q.front()] << " ";
  }
  cout << endl;
}

int main() {
  cin >> n >> k;
  for (int i = 1; i <= n; i++) cin >> a[i];
  add();  // 递增
  sub();  // 递减
  return 0;
}