#include <iostream>
#include <vector>
using namespace std;

int n, k;
int path;
int cnt;

void dfs(int pos, int begin)
{
    if (pos == k)
    {
        if (path == n)
            cnt++;
        return;
    }
    // 可行性剪枝
    // if (path + begin * (k - pos) > n)
    //     return;
    for (int i = begin; i <= n; i++)
    {
        if (path + i * (k - pos) > n)
            return;

        path += i;
        dfs(pos + 1, i);
        path -= i;
    }
}

int main()
{
    cin >> n >> k;
    dfs(0, 1);
    cout << cnt;
    return 0;
}