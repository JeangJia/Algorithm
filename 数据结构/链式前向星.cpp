#include <iostream>
#include <vector>
#include <queue>

using namespace std;

const int N = 1e5 + 10;
int n, m, head[N], nex[N], to[N], degree[N], cnt;

void init()
{
    cnt = 0;
    for (int i = 1; i <= n; i++)            
        head[i] = -1,degree[i]=0;
}
void add_edge(int u, int v)
{
    nex[cnt] = head[u];
    to[cnt] = v;
    head[u] = cnt++;
    degree[v]++;
}
vector<int> toposort(int n)
{
    vector<int> ret;
    queue<int> q;
    for (int i = 1; i <= n; i++)
        if (degree[i] == 0)
            q.push(i);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        ret.push_back(t);
        for (int i = head[t]; i != -1; i = nex[i])
        {
            int v = to[i];
            if (--degree[v] == 0)
                q.push(v);
        }
    }
    int siz=ret.size();
    if (siz != n)
        ret.clear();
    return ret;
}

int main()
{
    cin >> n >> m;
    init();
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        add_edge(u, v);
    }
    vector<int> g = toposort(n);
    if(!g.size())cout<<"loop"<<endl;
    for (int i : g)
        cout << i << " ";

    return 0;
}