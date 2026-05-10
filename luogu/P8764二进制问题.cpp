#include <iostream>

using namespace std;
int n, k;

int f(int n, int k)
{
    int ret = 0;
    for (int i = 1; i <= n; i++)
    {
        int sum = 0;
        int t = i;
        while (t)
        {
            if (t & 1)
                sum++;
            t >>= 1;
        }
        if (sum == k)
            ret++;
    }
    return ret;
}

int main()
{
    cin >> n >> k;
    cout << f(n, k);
    return 0;
}