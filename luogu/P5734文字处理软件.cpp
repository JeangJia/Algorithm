#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
int main()
{
    string str;
    int q;
    cin >> q >> str;
    int t;
    while (q--)
    {
        cin >> t;
        switch (t)
        {
        case 1:
        {
            string s;
            cin >> s;
            str += s;
            cout << str << endl;
            break;
        }
        case 2:
        {
            int a, b;
            cin >> a >> b;
            string tem;
            for (int i = a; i < a + b; i++)
                tem += str[i];
            str = tem;
            cout << str << endl;
            break;
        }
        case 3:
        {
            int pos;
            string s;
            cin >> pos >> s;
            str.insert(pos, s);
            cout << str << endl;
            break;
        }
        case 4:
        {
            string s;
            cin >> s;
            int t = str.find(s);
            cout << t << endl;
            break;
        }
        }
    }

    return 0;
}