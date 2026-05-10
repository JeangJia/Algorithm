#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
int n;
string e="111110111100*110000100000",s="";
int dx[8]={-2,-2,2,2,-1,1,-1,1};
int dy[8]={-1,1,-1,1,2,2,-2,-2};

ll bfs(queue<string>& q,unordered_map<string,ll>& sm,unordered_map<string,ll>& em){
    int siz=q.size();
    for(int i=0;i<siz;i++){
        string t=q.front();
        q.pop();
        ll cnt=sm[t];
        if(em.count(t))return sm[t]+em[t];
        int k=t.find('*');
        int x=k/5,y=k%5;
        for(int j=0;j<8;j++){
            int nx=x+dx[j],ny=y+dy[j];
            if(nx<0||nx>=5||ny<0||ny>=5)continue;
            swap(t[k],t[nx*5+ny]);
            if(!sm.count(t)){q.push(t),sm[t]=cnt+1;}
            swap(t[k],t[nx*5+ny]);
        }
    }
    return -1;
}

int main()
{   
    cin>>n; 
    queue<string> sq,eq;
    unordered_map<string,ll> sm,em;
    
    while(n--){
        s="";
        for(int i=0;i<5;i++){
            string t;cin>>t;
            s+=t;
        }
        while(!sq.empty()) sq.pop();
        while(!eq.empty()) eq.pop();
        sm.clear(),em.clear();
        sq.push(s),eq.push(e);
        sm[s]=0,em[e]=0;
        
        ll ans = -1; 
        int to=16;   
        while(to--){
            if(sq.size()<=eq.size())
                ans=bfs(sq,sm,em);
            else 
                ans=bfs(eq,em,sm);
            if(ans!=-1)
                break;
        }
        cout << ans << endl;
    }

    return 0;
}