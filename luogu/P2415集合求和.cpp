#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;
int main()
{
    // int a[31];
    long long n, cnt = 0;
    long long sum = 0;
    while (cin >> n)
    {
        cnt++;
        sum += n;
    }
    cout << sum * (long long)pow(2, cnt - 1);

    return 0;
}