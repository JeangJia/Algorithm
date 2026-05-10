#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main()
{
    string s;
    int k;
    cin >> s >> k;
    for (int i = 1; i <= k; i++)
    {
        int flag = 1;
        for (int j = 0; j < s.size() - 1; j++)
            if (s[j] > s[j + 1])
            {
                s.erase(j, 1);
                flag = 0;
                break;
            }
        if (flag)
            s.pop_back();
    }
    while (s.size() > 1 && s[0] == '0')
        s.erase(0, 1);
    cout << s;

    return 0;
}
