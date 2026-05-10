#include <cstdio>
#include <iostream>
#include <string>

using namespace std;

const int N = 100010;

// 字典树核心数组:
// tree[idx][t]:节点idx的第t个孩子(t=0~25对应a~z)的节点编号
// passSiz[idx]:经过节点idx的字符串数量(即该节点对应前缀的出现次数)
// endSiz[idx]:以节点idx为结尾的字符串数量
// idx:当前用到的节点编号(根节点是0)
int tree[N][26], passSiz[N], endSiz[N], idx;
void insert(string s) {
  int cur = 0;
  for (char ch : s) {
    int t = ch - 'a';
    if (!tree[cur][t])
      tree[cur][t] = ++idx;
    cur = tree[cur][t];
    passSiz[cur]++;
  }
  endSiz[cur]++;
}
int findPass(string s) {
  int cur = 0;
  for (char ch : s) {
    int t = ch - 'a';
    if (!tree[cur][t])
      return 0;
    cur = tree[cur][t];
  }
  return passSiz[cur];
}
int findEnd(string s) {
  int cur = 0;
  for (char ch : s) {
    int t = ch - 'a';
    if (!tree[cur][t])
      return 0;
    cur = tree[cur][t];
  }
  return endSiz[cur];
}

int main() {
  string op;
  string s;
  while (cin >> op >> s)
    if (op == "I")
      insert(s);
    else if (op == "Fp")
      cout << findPass(s) << endl;
    else if (op == "Fe")
      cout << findEnd(s) << endl;

  return 0;
}