#include <iostream>
using namespace std;

string dfs(string &s, int &i)
{
    int cnt = 0;
    string path = "";
    int siz = s.size();
    while (i < siz)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
            path += s[i++];
        else if (s[i] == '[')
        {
            i++;
            while (isdigit(s[i]))
                cnt = cnt * 10 + (s[i++] - '0');
            string sub = dfs(s, i);
            for (int j = 0; j < cnt; j++)
                path += sub;
            cnt = 0; 
        }
        else if (s[i] == ']')
        {
            i++;
            return path;
        }
    }
    return path;
}

int main()
{
    string s;
    cin >> s;
    int i = 0; 
    string ans = dfs(s, i); 
    cout << ans << endl;
    return 0;
}