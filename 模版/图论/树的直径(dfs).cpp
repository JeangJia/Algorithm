// https://www.luogu.com.cn/problem/B4016?contestId=319883
#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+10,M = 2*N;
int h[N],ne[M],to[M],we[M],cnt=1;
int n,maxdis,s;

void add(int u,int v,int w){
    ne[cnt]=h[u];
    to[cnt]=v;
    we[cnt]=w;
    h[u]=cnt++;
}
void dfs(int u,int fa,int dis)
{
    if(dis>maxdis)
    {
        s=u;maxdis=dis;
    }
    for(int i=h[u];i;i=ne[i])
    {
        int v=to[i];
        if(v!=fa)dfs(v,u,dis+we[i]);
    }
}

int main()
{
    cin>>n;
    for(int i=1;i<n;i++)
    {
        int u,v;cin>>u>>v;
        add(u,v,1);        
        add(v,u,1);        
    }
    maxdis=-1;
    dfs(1,-1,0);
    maxdis=-1;
    dfs(s,-1,0);
    cout<<maxdis;

    return 0;
}