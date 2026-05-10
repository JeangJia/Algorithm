#include <iostream>
#include <vector>
using namespace std;

vector<int> father;
vector<int> siz;

void build(int n)
{
    father.resize(n);
    siz.resize(n, 1);
    for (int i = 0; i < n; i++)
        father[i] = i;
}
int find(int i)
{
    if (father[i] != i)
        father[i] = find(father[i]);
    return father[i];
}

void merge(int i, int j)
{
    int rooti = find(i);
    int rootj = find(j);
    if (rooti == rootj)
        return;
    if (siz[rooti] > siz[rootj])
    {
        father[rootj] = rooti;
        siz[rooti] += siz[rootj];
    }
    else
    {
        father[rooti] = rootj;
        siz[rootj] += siz[rooti];
    }
}
int getSize(int i)
{
    int root = find(i);
    return siz[root];
}

int main()
{
    int n, q;
    cin >> n >> q;
    build(n + 1);

    for (int i = 0; i < q; i++)
    {
        int op;
        cin >> op;
        if (op == 1)
        {
            int a, b;
            cin >> a >> b;
            merge(a, b);
        }
        else if (op == 2)
        {
            int a, b;
            cin >> a >> b;
            cout << (find(a) == find(b) ? "YES" : "NO") << endl;
        }
        else
        {
            int a;
            cin >> a;
            cout << getSize(a) << '\n';
        }
    }

    return 0;
}