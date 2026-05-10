#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 40;
const int MAXM = 1 << 20; 

ll arr[MAXN];
ll lsum[MAXM], rsum[MAXM];
int n;
ll w;

int dfs(int i, int e, ll sum, ll w, ll ans[], int j) {
    if (sum > w) {
        return j;
    }
    if (i == e) {
        ans[j++] = sum;
    } else {
        j = dfs(i + 1, e, sum, w, ans, j);
        j = dfs(i + 1, e, sum + arr[i], w, ans, j);
    }
    return j;
}

ll compute() {
    int lsize = dfs(0, n >> 1, 0, w, lsum, 0);
    int rsize = dfs(n >> 1, n, 0, w, rsum, 0);
    
    sort(lsum, lsum + lsize);
    sort(rsum, rsum + rsize);
    
    ll ans = 0;
    for (int i = lsize - 1, j = 0; i >= 0; --i) {
        while (j < rsize && lsum[i] + rsum[j] <= w) 
            j++;
        ans += j;
    }
    return ans;
}

int main() {
    
    cin >> n >> w;
    for (int i = 0; i < n; ++i) 
        cin >> arr[i];
    cout << compute() << endl;
    
    return 0;
}