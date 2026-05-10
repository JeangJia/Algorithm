#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    int m;
    cin >> m;
    while (m--)
    {
        int n;
        cin >> n;
        int cnt = 0;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            int tem;
            cin >> tem;
            if (find(a.begin(), a.end(), tem) == a.end())
            {
                cnt++;
                a.push_back(tem);
            }
        }
        cout << cnt << endl;
    }

    return 0;
}