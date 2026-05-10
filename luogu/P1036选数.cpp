#include <iostream>
#include <algorithm>
using namespace std;

int n, k;
int a[25];
int sum, cnt;

bool isprime(int n)
{
    if (n <= 1)
        return false;
    if (n == 2)
        return true;
    if (n % 2 == 0)
        return false;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0)
            return false;
    return true;
}
void dfs(int pos, int begin)
{
    if (pos == k)
    {
        if (isprime(sum))
            cnt++;
        return;
    }

    for (int i = begin; i < n; i++)
    {
        sum += a[i];
        dfs(pos + 1, i + 1);
        sum -= a[i];
    }
}
int main()
{
    cin >> n >> k;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    dfs(0, 0);
    cout << cnt;
    return 0;
}