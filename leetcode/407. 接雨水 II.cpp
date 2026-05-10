class Solution {
public:
    int trapRainWater(vector<vector<int>>& heightMap) {
        int n = heightMap.size(), m = heightMap[0].size();
        using tii = tuple<int, int, int>; // w,x,y;
        priority_queue<tii, vector<tii>, greater<tii>> q;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        int move[5] = {-1, 0, 1, 0, -1};
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                if (i == 0 || i == n - 1 || j == 0 || j == m - 1) {
                    q.emplace(heightMap[i][j], i, j);
                    vis[i][j] = 1;
                }
        int ans = 0;
        while (!q.empty()) {
            auto [h, i, j] = q.top();
            q.pop();
            for (int k = 0; k < 4; ++k) {
                int x = i + move[k], y = j + move[k + 1];
                if (x >= 0 && x < n && y >= 0 && y < m && !vis[x][y]) {
                    ans += max(0, h - heightMap[x][y]);
                    vis[x][y] = 1;
                    q.emplace(max(heightMap[x][y], h), x, y);
                }
            }
        }
        return ans;
    }
};