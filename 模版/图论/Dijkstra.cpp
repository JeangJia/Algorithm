// https://www.luogu.com.cn/problem/P4779
#include<iostream>
#include<queue>
#include<vector>
#include<climits>
#include<tuple>
using namespace std;
#define int long long
const int N=1e5+10,M=2e5+10;
int head[N],nex[M],to[M],we[M],cnt=1;
int n,m,s;
void add_eg(int u,int v,int w){
    nex[cnt]=head[u];
    to[cnt]=v;
    we[cnt]=w;
    head[u]=cnt++;
}
signed main()
{
    cin>>n>>m>>s;
    // d u
    using st=tuple<int,int>;
    priority_queue<st,vector<st>,greater<st>> q;
    vector<int> distance(n+1,INT_MAX);
    vector<bool> visit(n+1,false);
    for(int i=0;i<m;i++){
        int u,v,w;cin>>u>>v>>w;
        add_eg(u,v,w);
    }
    // dijkstra
    distance[s]=0;
    q.emplace(0,s);
    while(!q.empty()){
        // auto [weight,u]=q.top();
        // int u=q.top().second;
        int u=get<1>(q.top());
        q.pop();
        if(visit[u])continue;
        visit[u]=true;
        for(int i=head[u];i>0;i=nex[i]){
            int v=to[i];
            int w=we[i];
            if(distance[v]>distance[u]+w)
                distance[v]=distance[u]+w;
            q.emplace(distance[v],v);
        }
    }
    for(int i=1;i<=n;i++)
        cout<<distance[i]<<" ";

    return 0;
}