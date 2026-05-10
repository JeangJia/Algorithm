#include <iostream>

using namespace std;

const int N = 1e5+10;
int n, fa[N], siz[N];

void build(int n)
{
    for (int i = 1; i <= n; i++)
        fa[i] = i, siz[i] = 1;
}
int find(int x) { return fa[x] == x ? fa[x] : fa[x] = find(fa[x]); }

void merge(int a, int b)
{
    if (find(a) == find(b))
        return;
    fa[find(a)] = find(b);
    siz[fa[b]] += siz[fa[a]];
}
bool isSameSet(int a, int b) { return find(a) == find(b); }
int getSiz(int n) { return siz[find(n)]; }

int main()
{
    int m;
    cin >> n >> m;
    build(n);
    while (m--)
    {
        int c, x, y;
        cin >> c >> x >> y;
        if (c == 1)
            merge(x, y);
        else
            cout << (isSameSet(x, y) ? "Y" : "N") << endl;
    }

    return 0;
}