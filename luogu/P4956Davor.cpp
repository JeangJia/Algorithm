#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    // (7x + 21k)*52 == n
    n /= 52;
    for (int k = 1; k <= n / 21 + 1; k++)
    {
        for (int x = 1; x <= 100; x++)
        {
            if (7 * x + 21 * k == n)
            {
                cout << x << "\n"
                     << k;
                return 0;
            }
        }
    }

    return 0;
}