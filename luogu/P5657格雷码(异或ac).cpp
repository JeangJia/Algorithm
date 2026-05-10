#include <iostream>
#include <string>
using namespace std;
typedef unsigned long long ull;
string getGray(int n, ull k)
{
    // 计算第n位格雷码的十进制
    ull gray_nam = k ^ (k >> 1);
    string res;
    for (int i = n - 1; i >= 0; --i)
        res += (gray_nam >> i) & 1 ? "1" : "0";
    return res;
}
int main()
{
    int n;
    ull k;
    cin >> n >> k;
    cout << getGray(n, k);

    return 0;
}