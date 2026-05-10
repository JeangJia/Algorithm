#include <iostream>
#include <map>
using namespace std;

map<string, int> f;
int n, ans;
string s[2005];

int main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> s[i];
        f[s[i]]++;
    }
    for (int i = 1; i <= n; i++)
    {
        int sum = 0;
        string a = "";
        for (int j = 0; j < s[i].size(); j++)
            a += s[i][j], sum += f[a];
        ans = max(ans, sum);
    }
    cout << ans;
    return 0;
}
