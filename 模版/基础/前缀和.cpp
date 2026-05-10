#include <iostream>
using namespace std;

const int N = 1e6 + 10;
int a[N], sum[N];
int tem[N];

int cmp(int l, int r)
{
    return sum[r] - sum[l - 1];
}
int main()
{
    int len;
    cin >> len;
    for (int i = 1; i <= len; i++)
    {
        cin >> a[i];
        sum[i] = a[i] + sum[i - 1];
    }
    int q;
    cin >> q;
    for (int i = 0; i < q; i++)
    {
        int l, r;
        cin >> l >> r;
        tem[i] = cmp(l, r);
    }
    for (int i = 0; i < q; i++)
        cout << tem[i] << endl;

    return 0;
}