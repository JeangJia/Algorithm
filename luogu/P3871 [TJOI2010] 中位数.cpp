#include<iostream>
#include<queue>
#include<vector>

using namespace std;

int n,m;

int main()
{
    cin>>n;
    vector<int> nums(n);
    priority_queue<int> a;
    priority_queue<int,vector<int>,greater<int>> b;
    for(int i=0;i<n;i++){
        cin>>nums[i];
        if(b.empty()||nums[i]>=b.top())b.push(nums[i]);
        else a.push(nums[i]);
        while(b.size()>n/2)a.push(b.top()),b.pop();
        while(b.size()<n/2&&!a.empty())b.push(a.top()),a.pop();
    }
    cin>>m;
    while(m--){
        string s;cin>>s;
        if(s=="add"){
            int t;cin>>t;n++;
            if(b.empty()||t>=b.top())b.push(t);
            else a.push(t);
            while(b.size()>n/2)a.push(b.top()),b.pop();
            while(b.size()<n/2&&!a.empty())b.push(a.top()),a.pop();
        }
        else if(s=="mid")
            cout<<a.top()<<endl;
    }

    return 0;
}