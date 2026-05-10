#include <iostream>
#include <algorithm>
#include <string>
#include <cstring>
using namespace std;

typedef long long ll;

string multiply(string product, int num)
{
    string t = to_string(num);
    int lx = product.size(), ly = t.size();
    int lz = lx + ly;
    int x[lx + 2] = {0}, y[ly + 2] = {0}, z[lz + 2] = {0};
    for (int i = 0; i < lx; i++)
        x[lx - i - 1] = product[i] - '0';
    for (int i = 0; i < ly; i++)
        y[ly - i - 1] = t[i] - '0';

    for (int i = 0; i < lx; i++)
        for (int j = 0; j < ly; j++)
            z[i + j] += x[i] * y[j];

    for (int i = 0; i < lz; i++)
    {
        z[i + 1] += z[i] / 10;
        z[i] %= 10;
    }
    while (lz > 1 && z[lz - 1] == 0)
        lz--;
    string ret;
    for (int i = lz - 1; i >= 0; i--)
        ret += z[i] + '0';
    return ret;
}
// 定义一个大数加法
string add(string a, string b)
{
    int la = a.size(), lb = b.size();
    int lc = max(la, lb);
    int x[lc + 2] = {0}, y[lc + 2] = {0}, z[lc + 2] = {0};
    for (int i = 0; i < la; i++)
        x[la - i - 1] = a[i] - '0';
    for (int i = 0; i < lb; i++)
        y[lb - i - 1] = b[i] - '0';
    for (int i = 0; i < lc; i++)
    {
        z[i] += x[i] + y[i];
        z[i + 1] += z[i] / 10;
        z[i] %= 10;
    }
    if (z[lc] != 0)
        lc++;
    string ret;
    for (int i = lc - 1; i >= 0; i--)
        ret += z[i] + '0';
    return ret;
}
int main()
{
    int n;
    cin >> n;
    string product = "1";
    string sum = "0";
    for (int i = 1; i <= n; i++)
    {
        product = multiply(product, i);
        sum = add(sum, product);
    }
    cout << sum << endl;

    return 0;
}
