#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n;
    cin >> n;

    if (n % 2 != 0)
        cout << "-1";
    else
    {
        vector<int> ret;
        int t = 0;
        while (n > 0)
        {
            if ((n & 1) == 1)
                ret.push_back(1 << t);
            n = n >> 1;
            t++;
        }
        for (int i = ret.size() - 1; i >= 0; i--)
            cout << ret[i] << " ";
    }

    return 0;
}