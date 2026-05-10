#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
void work(const vector<int> &a, int &total)
{
    if (a.empty())
        return;
    if (a.size() == 1)
    {
        total += a[0];
        return;
    }
    int min_val = *min_element(a.begin(), a.end());
    total += min_val;
    vector<int> l, r;
    int flag = 1;
    for (size_t i = 0; i < a.size(); ++i)
    {
        int val = a[i] - min_val;
        if (flag)
        {
            if (val == 0)
            {
                flag = 0;
                continue;
            }
            l.push_back(val);
        }
        else
            r.push_back(val);
    }

    work(l, total);
    work(r, total);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    int total = 0;
    work(a, total);
    cout << total << endl;

    return 0;
}