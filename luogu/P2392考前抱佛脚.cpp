#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int a[4];
    for (int i = 0; i < 4; i++)
        cin >> a[i];
    int m = 4;
    int ret = 0;
    while (m)
    {
        vector<int> t(a[4 - m]);
        for (int i = 0; i < a[4 - m]; i++)
            cin >> t[i];
        if (t.size() == 1)
            ret += t[0];
        else
        {
            int len = t.size();
            sort(t.begin(), t.end());
            while (t[len - 2] != 0)
            {
                int max = t[len - 1];
                int tem = t[len - 2];
                ret += tem;
                t[len - 1] -= tem;
                t[len - 2] = 0;
                sort(t.begin(), t.end());
            }
            ret += t[len - 1];
        }
        m--;
    }
    cout << ret;

    return 0;
}