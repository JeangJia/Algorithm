// https://www.luogu.com.cn/problem/P1115
#include<bits/stdc++.h>
using namespace std;

const int N = 2e5+10;
int n,a[N],dp[N],ans=-1e9;

int main()
{
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)
    {
        dp[i]=max(dp[i-1]+a[i],a[i]);
        ans=max(ans,dp[i]);
    }
    cout<<ans;

    return 0;
}
    