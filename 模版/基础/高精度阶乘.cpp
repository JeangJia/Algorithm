#include <iostream>
#include <string>
#include <vector>
#include <cstring>
using namespace std;

typedef long long ll;

string multiply(string product, int num)
{
    string t = to_string(num);
    int lx = product.size(), ly = t.size();
    int lz = lx + ly;
    vector<int> x(lx, 0), y(ly, 0), z(lz, 0);
    for (int i = 0; i < lx; i++)
        x[lx - i - 1] = product[i] - '0';
    for (int i = 0; i < ly; i++)
        y[ly - i - 1] = t[i] - '0';
    for (int i = 0; i < lx; i++)
        for (int j = 0; j < ly; j++)
            z[i + j] += x[i] * y[j];
    for (int i = 0; i < lz; i++)
        z[i + 1] += z[i] / 10,
            z[i] %= 10;
    while (lz > 1 && z[lz - 1] == 0)
        lz--;
    string ret;
    for (int i = lz - 1; i >= 0; i--)
        ret += z[i] + '0';
    return ret;
}

int main()
{
    int a;
    while (cin >> a)
    {
        string ins = "1";
        for (int i = 1; i <= a; i++)
            ins = multiply(ins, i);
        cout << ins << endl;
    }
    return 0;
}
