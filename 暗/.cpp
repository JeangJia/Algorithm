#include<bits/stdc++.h>
using namespace std;

int n,m,sx,sy,ex,ey;
int mov[5]={-1,0,1,0,-1};
char g[1010][1010];
bool vis[1010][1010][15];

int bfs()
{
    using st=tuple<int,int,int>;
    queue<st> q;
    int t=g[sx][sy]=='k'?1:0;
    q.emplace(sx,sy,t);
    vis[sx][sy][t]=true;
    int ans=0;
    while(q.size())
    {
        int s=q.size();
        for(int si=0;si<s;si++)
        {
            int x=get<0>(q.front());
            int y=get<1>(q.front());
            int k=get<2>(q.front());
            q.pop();
            if(x==ex&&y==ey&&k>0)return ans;
            for(int i=0;i<4;i++)
            {
                int nx=x+mov[i],ny=y+mov[i+1];
                if(nx<1||nx>n||ny<1||ny>m||g[nx][ny]=='#')continue;
                if(g[nx][ny]=='k'&&!vis[nx][ny][k+1]){vis[nx][ny][k+1]=true;q.emplace(nx,ny,k+1);}
                else if(!vis[nx][ny][k]) {vis[nx][ny][k]=true;q.emplace(nx,ny,k);}
            }
        }
        ans++;
    }
    return -1;
}

int main()
{
    cin>>n>>m>>sx>>sy>>ex>>ey;int f=0;
    for(int i=1;i<=n;i++)for(int j=1;j<=m;j++){cin>>g[i][j];if(g[i][j]=='k')f=1;}
    if(f)cout<<bfs();
    else cout<<"-1";

    return 0;
}