#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n, len = 0;
  cin >> n;
  vector<int> a(n + 1), end(n + 1);
  for (int i = 1; i <= n; i++) cin >> a[i];
  for (int i = 1; i <= n; i++) {
    if (len == 0 || a[i] > end[len])
      end[++len] = a[i];
    else {
      int l = 1, r = len;
      while (l <= r) {
        int mid = (l + r) / 2;
        if (end[mid] >= a[i])
          r = mid - 1;
        else
          l = mid + 1;
      }
      end[l] = a[i];
    }
  }
  cout << len << endl;

  return 0;
}