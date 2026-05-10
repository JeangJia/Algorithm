#include <iostream>
#include <queue>

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    queue<int> q;
    for (int i = 1; i <= n; i++)
        q.push(i);
    int flag = 1;
    while (!q.empty())
    {
        if (flag == m)
        {
            cout << q.front() << " ";
            q.pop();
            flag = 1;
        }
        else
        {
            flag++;
            q.push(q.front());
            q.pop();
        }
    }

    return 0;
}