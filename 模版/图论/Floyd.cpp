// https://www.luogu.com.cn/problem/P2910
#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;

const int maxn = 105;  
	
int n, m, ans = 0;
int dist[maxn][maxn];
int order[10010];
    
int main() {
    cin >> n >> m;
    for(int i = 1; i <= m; i++) cin >> order[i];
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= n; j++) {
        	cin >> dist[i][j];
		}
        
	for(int k = 1; k <= n; k++)
        for(int i = 1; i <= n; i++)
            for(int j = 1; j <= n; j++)
                dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                
    for(int i = 2; i <= m; i++) ans += dist[order[i - 1]][order[i]];
    ans += dist[1][order[1]];
    ans += dist[order[m]][n];
        
    cout << ans;
}
