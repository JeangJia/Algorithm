#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;
int main()
{
    int n;
    cin >> n;
    vector<int> a;
    while (n)
    {
        if (n % 2 == 0)
        {
            a.push_back(n / 2);
            n /= 2;
        }
        else
            a.push_back(n / 2 + 1);
    }
    int len = a.size();
    ll to = 1;
    for (int i = len - 1; i >= 0; i--)
    {
        cout << a[i] << " ";
        to *= a[i];
    }
    cout << endl;
    cout << to;
    return 0;
}