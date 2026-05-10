#include <iostream>
#include <vector>
#include <cstdio>
using namespace std;

void operation(vector<vector<int>> &a, int n)
{
    int x[] = {0, 1, 0, -1};
    int y[] = {1, 0, -1, 0};
    int pos = 0;
    int num = 1;
    int oldx = 0, oldy = 0;
    while (num <= n * n)
    {
        a[oldx][oldy] = num++;
        int newx = oldx + x[pos];
        int newy = oldy + y[pos];
        if (newx >= n || newy >= n || newx < 0 || newy < 0 || a[newx][newy])
        {
            pos = (pos + 1) % 4;
            newx = oldx + x[pos];
            newy = oldy + y[pos];
        }
        oldx = newx;
        oldy = newy;
    }
}

int main()
{
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n, 0));
    operation(a, n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%3d", a[i][j]);
        cout << endl;
    }
    return 0;
}