#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1), ret;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    do
    {
        ret = a;
    } while (next_permutation(a.begin(), a.end()) && m--);
    for (int i = 1; i <= n; i++)
        cout
            << ret[i] << " ";

    return 0;
}