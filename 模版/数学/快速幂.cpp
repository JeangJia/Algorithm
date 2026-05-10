// https :  // www.luogu.com.cn/problem/P1226
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
long long a, b, p;

long long pow(ll a, ll b, ll p) {
  long long ret = 1;
  a %= p;
  while (b) {
    if (b & 1) ret *= a;
    a *= a;
    a %= p;
    ret %= p;
    b >>= 1;
  }
  return ret;
}

int main() {
  cin >> a >> b >> p;
  cout << a << "^" << b << " mod " << p << "=" << pow(a, b, p);

  return 0;
}