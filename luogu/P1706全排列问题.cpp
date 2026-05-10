#include <iostream>
#include <vector>
#include <cstdio>

using namespace std;

int n;
vector<int> a;
int t[15];

void dfs()
{
    int len = a.size();
    if (len == n)
    {
        for (int i = 0; i < n; i++)
            printf("%5d", a[i]);
        cout << endl;
    }

    for (int i = 1; i <= n; i++)
    {
        if (!t[i])
        {
            t[i] = 1;
            a.push_back(i);
            dfs();
            t[i] = 0;
            a.pop_back();
        }
    }
}

int main()
{
    cin >> n;
    dfs();

    return 0;
}