#include <iostream>
#include <vector>

using namespace std;
typedef long long ll;

ll n,ans;
vector<int> a, tem;

void merge(int left, int right)
{
    if (left >= right)
        return ;
    int mid = left + (right - left) / 2;
     merge(left, mid);
     merge(mid + 1, right);
    int i = left, j = mid + 1, k = left;
    while (i <= mid && j <= right)
    {
        if (a[i] <= a[j])
            tem[k++] = a[i++];
        else
            ans += mid - i + 1, tem[k++] = a[j++];
    }
    while (i <= mid)
        tem[k++] = a[i++];
    while (j <= right)
        tem[k++] = a[j++];
    for (int i = left; i <= right; i++)
        a[i] = tem[i];
    return ;
}

int main()
{

    cin >> n;
    a.resize(n);
    tem.resize(n);
    for (int i = 0; i < n; i++)cin >> a[i];
    merge(0, n - 1);
    cout << ans << endl;

    return 0;
}