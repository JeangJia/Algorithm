#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
// 1 1 2 3 5 8 13
double f(int n)
{
    if (n == 1 || n == 2)
        return 1.0;
    double f1 = 1.0, f2 = 1.0;
    double f3;
    for (int i = 2; i < n; i++)
    {
        f3 = f1 + f2;
        f1 = f2;
        f2 = f3;
    }
    return f3;
}
int main()
{
    int n;
    cin >> n;
    double t = f(n);
    printf("%.2f", t);

    return 0;
}