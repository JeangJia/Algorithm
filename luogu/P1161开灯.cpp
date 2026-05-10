#include <iostream>
#include <algorithm>
using namespace std;
// 3
// 1.618034 13
// 2.618034 7
// 1.000000 21

// 20
const int N = 1e6 + 10;
int T[N];
int main()
{
    int n;
    cin >> n;
    double maxl = -1;
    while (n--)
    {
        double a;
        int t;
        cin >> a >> t;
        for (int i = 1; i <= t; i++)
        {
            if (T[(int)(a * i)])
                T[(int)(a * i)] = 0;
            else
                T[(int)(a * i)] = 1;
        }
        maxl = a * t > maxl ? a * t : maxl;
    }
    for (int i = 0; i <= (int)maxl; i++) // 失之毫里 = 差之千里
        if (T[i])
            cout << i;

    return 0;
}