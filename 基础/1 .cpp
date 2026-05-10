#include<iostream>

using namespace std;

int lowbit(int n){return n&(-n);}

int a[110];

int main()
{
    int n,sum=0;cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
        int t=a[i],cnt=0;
        while(t)
           { t-=lowbit(t);cnt++;}
        sum += cnt;
    }
    cout<<sum<<" "<<((sum%2==0)?"0":"1");
    
    return 0;
}