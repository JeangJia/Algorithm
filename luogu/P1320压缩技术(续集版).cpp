#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s, t;
    int n;
    int cnt = 0;
    while (cin >> t)
    {
        n = t.size();
        cnt++;
        s += t;
        if (cnt == n)
            break;
    }
    cout << n << " ";
    char flag = '0';
    int m = 0;
    for (int i = 0; i <= n * n; i++)
    {
        if (s[i] != flag)
        {
            cout << m << " ";
            flag = flag == '0' ? '1' : '0';
            m = 0;
        }
        m++;
    }

    return 0;
}