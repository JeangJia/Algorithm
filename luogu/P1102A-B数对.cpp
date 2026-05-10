#include<iostream>
#include<algorithm>

using namespace std;

int n,k,a[200010];

int main()
{
    cin>>n>>k;
    for(int i=0;i<n;i++)cin>>a[i];
    sort(a,a+n);
    long long ans=0;
    int l=0,r=0;
    for(int i=0;i<n;i++){
        while(l<n&&a[l]-a[i]<k)l++;
        while(r<n&&a[r]-a[i]<=k)r++;
        ans+=r-l;
    }
    cout<<ans;

    return 0;
}