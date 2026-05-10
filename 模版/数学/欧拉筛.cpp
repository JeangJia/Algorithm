#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int primes[N], cnt;
bool vis[N];
vector<int> p;

void get_primes(int n) {
  for (int i = 2; i <= n; i++) {
    if (!vis[i]) primes[cnt++] = i;
    for (int j = 0; primes[j] <= n / i; j++) {
      vis[primes[j] * i] = true;
      if (i % primes[j] == 0) break;
    }
  }
  for (int i = 2; i <= n; i++)
    if (!vis[i])p.push_back(i);
   }
int main() {
  int n;
  cin >> n;
  get_primes(n);
  cout << cnt << endl;
  for(int i:p)cout<<i<<" ";
  return 0;
}