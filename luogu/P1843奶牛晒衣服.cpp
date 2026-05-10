#include <iostream>
#include <queue>

using namespace std;

const int N = 5e5 + 10;
int d[N];

int main()
{
    int n, a, b;
    cin >> n >> a >> b;
    priority_queue<int> q;
    for (int i = 0; i < n; i++)
        cin >> d[i], q.push(d[i]);
    int mx = q.top();
    q.pop();
    int ans = 0;
    while (mx > ans * a)
    {
        ans++; 
        mx -= b;
        q.push(mx);
        mx = q.top(), q.pop();
    }
    cout << ans;

    return 0;
}