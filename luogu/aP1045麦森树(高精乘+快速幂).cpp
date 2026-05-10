#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

const int MAX_LEN = 500; // 只保留后500位

// 高精度数组乘法(数组存储低位在前,只保留后MAX_LEN位)
void mul(vector<int> &a, const vector<int> &b)
{
    vector<int> res(MAX_LEN, 0);
    for (int i = 0; i < MAX_LEN; ++i)
    {
        for (int j = 0; j < MAX_LEN - i; ++j)
        {
            res[i + j] += a[i] * b[j];
            if (res[i + j] >= 10)
            { // 处理进位
                res[i + j + 1] += res[i + j] / 10;
                res[i + j] %= 10;
            }
        }
    }
    // 只保留后MAX_LEN位
    for (int i = 0; i < MAX_LEN; ++i)
    {
        a[i] = res[i] % 10;
    }
}

// 快速幂计算2^P,只保留后MAX_LEN位(数组低位在前)
vector<int> quick_pow(int p)
{
    vector<int> ans(MAX_LEN, 0);
    vector<int> base(MAX_LEN, 0);
    ans[0] = 1;  // 初始值1(2^0)
    base[0] = 2; // 基数2

    while (p > 0)
    {
        if (p & 1)
        { // 当前位为1,乘入结果
            mul(ans, base);
        }
        mul(base, base); // 基数平方
        p >>= 1;         // 右移一位
    }
    return ans;
}

int main()
{
    int P;
    cin >> P;

    // 1. 计算2^P-1的位数
    double digits = P * log10(2.0);
    cout << (long long)(digits) + 1 << endl;

    // 2. 计算2^P的后500位(数组低位在前)
    vector<int> ans = quick_pow(P);

    // 3. 计算2^P - 1(只需将最后一位减1,因为2^P最后一位非0)
    ans[0] -= 1;

    // 4. 格式化输出:高位在前,补0到500位,每行50位
    string res;
    for (int i = MAX_LEN - 1; i >= 0; --i)
    { // 转为高位在前
        res += (char)('0' + ans[i]);
    }

    // 输出(每行50位,共10行)
    for (int i = 0; i < MAX_LEN; ++i)
    {
        cout << res[i];
        if ((i + 1) % 50 == 0)
        {
            cout << endl;
        }
    }

    return 0;
}