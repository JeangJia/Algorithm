#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int ans = 0;
    while (n--)
    {
        double a;
        int k;
        cin >> a >> k;
        for (int i = 1; i <= k; i++)
            ans ^= (int)floor(a * i);
    }
    cout << ans;

    return 0;
}