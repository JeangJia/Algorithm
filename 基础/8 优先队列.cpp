#include<iostream>
#include<queue>
#include<vector>

using namespace std;

int main()
{
    priority_queue<int,vector<int>,greater<int> > que; //从小到大
    // priority_queue<int,vector<int>,less<int> > que; //从大到小(默认大根堆)

    que.push(-1);
    que.push(4);
    que.push(5);
    que.push(1);
    que.push(-9);

    cout<<que.size()<<endl;
    while(!que.empty()) 
        cout<<que.top()<<" ",que.pop();
    cout<<endl;

    return 0;
}