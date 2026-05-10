// https://www.nowcoder.com/practice/50e1a93989df42efb0b1dec386fb4ccc
#include<iostream>
using namespace std;

const int N = 1010;

long long diff[N][N];

void insert(int a, int b, int c, int d, int v) {
    diff[a][b] += v;
    diff[a][d + 1] -= v;
    diff[c + 1][b] -= v;
    diff[c + 1][d + 1] += v;
}

int main() {
    int n, m, q;
    cin >> n >> m >> q;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) {
            int t;
            cin >> t;
            insert(i, j, i, j, t);
        }
    while (q--) {
        int a, b, c, d, k;
        cin >> a >> b >> c >> d >> k;
        insert(a, b, c, d, k);
    }
    for (int i = 1; i <= n; i++) {
        {
            for (int j = 1; j <= m; j++) {
                diff[i][j] += diff[i - 1][j] + diff[i][j - 1] - diff[i - 1][j - 1];
                cout << diff[i][j] << " ";
            }
            cout << endl;
        }
    }

}