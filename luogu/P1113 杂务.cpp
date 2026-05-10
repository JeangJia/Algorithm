#include <iostream>
#include <cstring>

using namespace std;

const int N = 1e4 + 10;

int head[N], nex[N], to[N], deg[N], cnt = 1, n, ans;
int base[N], finish[N], que[N];

void add_eg(int u, int v) {
    nex[cnt] = head[u];
    to[cnt] = v;
    head[u] = cnt++;
    deg[v]++;
}

void toposort() {
    int l = 0, r = 0;
    for (int i = 1; i <= n; i++) {
        finish[i] = base[i];
        if (deg[i] == 0) {
            que[r++] = i;
            ans = max(ans, finish[i]); 
        }
    }

    while (l < r) {
        int u = que[l++];
        ans = max(ans, finish[u]);
        for (int i = head[u]; i > 0; i = nex[i]) {
            int v = to[i];
            finish[v] = max(finish[v], finish[u] + base[v]);
            if (--deg[v] == 0) {
                que[r++] = v;
            }
        }
    }
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        int u, t;
        cin >> u >> t;
        base[u] = t;
        int v;
        while (cin >> v && v != 0) {
            add_eg(v, u); 
        }
    }
    toposort();
    cout << ans << endl;

    return 0;
}