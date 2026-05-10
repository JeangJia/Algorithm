#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(m);
    int max_val = 0, min_val = 1e4;
    for (int i = 0; i < m; i++)
        cin >> a[i], max_val = max(max_val, a[i]), min_val = min(min_val, a[i]);
    int flag = n - m;
    if (flag <= 0)
        cout << "max_val";
    else
    {
        int ret = 0;
        while (flag--)
        {
            ret += min_val;
            for (int i = 0; i < m; i++)
                a[i] -= min_val;
            int t;
            cin >> t;
            int id;
            min_val = 1e4;
            for (int i = 0; i < m; i++)
                if (a[i] < min_val)
                    min_val = a[i], id = i;
            a[id] += t;
        }
        ret += *(max_element(a.begin(), a.end()));
        cout << ret;
    }
    return 0;
}