#include <iostream>
#include <string>
using namespace std;

const int N = 1e5 + 10;
int flag[N]; // 0朝内,1朝外
string name[N];

int main()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> flag[i] >> name[i];

    int ins = 1;
    while (m--)
    {
        int a, b;
        cin >> a >> b;
        ins = (flag[ins] == 0)
                  // 朝内
                  ? (a == 0 ? (ins - b - 1 + n) % n + 1 : (ins + b - 1) % n + 1)
                  // 朝外
                  : (a == 0 ? (ins + b - 1) % n + 1 : (ins - b - 1 + n) % n + 1);
    }
    cout << name[ins] << endl;
    return 0;
}