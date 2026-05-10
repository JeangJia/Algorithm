#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <algorithm>
using namespace std;

string add(string x, string y)
{
    int la = x.size(), lb = y.size();
    int lc = max(la, lb);
    vector<int> c(lc + 1);
    reverse(x.begin(), x.end());
    reverse(y.begin(), y.end());
    for (int i = 0; i < lc; i++)
    {
        int num_a = i < la ? x[i] - '0' : 0;
        int num_b = i < lb ? y[i] - '0' : 0;
        c[i] += num_a + num_b;
        c[i + 1] += c[i] / 10;
        c[i] %= 10;
    }
    if (c[lc] != 0)
        lc++;
    string ret;
    for (int i = lc - 1; i >= 0; i--)
        ret += (c[i] + '0');
    return ret;
}

int main()
{
    string x, y;
    cin >> x >> y;
    cout << add(x, y) << endl;
    return 0;
}