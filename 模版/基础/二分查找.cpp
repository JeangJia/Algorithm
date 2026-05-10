#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n, m;
int find_first(vector<int> &a, int target)
{
    int left = 1;
    int right = n;
    // [1,n]
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (a[mid] == target)
        {
            if (a[mid - 1] == a[mid])
                right = mid - 1; // 寻找最先出现的
            else
                return mid;
        }
        a[mid] < target ? left = mid + 1 : right = mid - 1;
    }
    return -1;
}

int main()
{

    cin >> n >> m;
    vector<int> a(n + 1, 0);
    a[0] = -1;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a.beign(), a.end());
    while (m--)
    {
        int t;
        cin >> t;
        cout << find_first(a, t) << " ";
    }
    return 0;
}