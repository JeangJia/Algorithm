#include<iostream>
#include<vector>

using namespace std;

vector<vector<int>> ret;

bool check(int i,int j,vector<int>& path){
    for(int k=0;k<i;k++){
        if(path[k]==j||abs(k-i)==abs(path[k]-j))
            return false;
    }
    return true;
}

int dfs(int i,vector<int>& path,int n){
    if(i==n){
        ret.push_back(path);
        return 1;
    }
    int ans=0;
    for(int j=0;j<n;j++){
        if(check(i,j,path)){
            path[i]=j;
            ans+=dfs(i+1,path,n);
        }
    }
    return ans;
}


int main()
{
    int n;cin>>n;
    vector<int> path(n);
    int cnt=dfs(0,path,n);
    for(int i=0;i<3;i++){
        for(int j=0;j<n;j++)
            cout<<ret[i][j]+1<<" ";
        cout<<endl;
    }
    cout<<cnt;

    return 0;
}