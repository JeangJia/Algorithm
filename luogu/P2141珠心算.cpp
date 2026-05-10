// 4
// 1 2 3 4

// 2

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

const int N = 1e5;
bool m[N];
int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        m[a[i]] = true;
    }
    sort(a.begin(), a.end());
    int cnt = 0;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int t = a[i] + a[j];
            if (m[t])
            {
                cnt++;
                m[t] = false;
            }
        }
    }
    cout << cnt;
    return 0;
}