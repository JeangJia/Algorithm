#include <iostream>
#include <string>
#include <cstring>
#include <algorithm>
using namespace std;

int main()
{
    string s;
    int n = 4;
    for (int i = 1; i <= n; i++)
    {
        string t;
        getline(cin, t);
        s += t;
    }
    int len = s.size();
    int num[27];
    memset(num, 0, sizeof(num));
    for (int i = 0; i < len; i++)
    {
        int t = s[i] - 'A' + 1;
        num[t]++; // 从1开始
    }

    int maxnum = num[1];
    for (int i = 1; i < 27; i++)
        maxnum = num[i] > maxnum ? num[i] : maxnum;
    for (int i = maxnum; i >= 1; i--)
    {
        for (int j = 1; j < 27; j++)
        {
            // cout << num[j] << endl;
            if (i <= num[j])
                cout << "* ";
            else
                cout << "  ";
        }
        cout << endl;
    }
    for (char c = 'A'; c <= 'Z'; c++)
        cout << c << " ";
    return 0;
}