class Solution {
public:
    struct pass {
        int x, y;
    };
    int minimumObstacles(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        int move[5] = {-1, 0, 1, 0, -1};
        vector<vector<int>> dis(n, vector<int>(m, INT_MAX));
        deque<pass> qu;
        dis[0][0] = 0;
        qu.push_front({0, 0});
        while (!qu.empty()) {
            auto t = qu.front();
            qu.pop_front();
            int x = t.x, y = t.y;
            if (x == n - 1 && y == m - 1)
                return dis[x][y];
            for (int i = 0, nx, ny; i < 4; i++) {
                nx = x + move[i], ny = y + move[i + 1];
                if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                    dis[x][y] + grid[nx][ny] < dis[nx][ny]) {
                    dis[nx][ny] = dis[x][y] + grid[nx][ny];
                    if (!grid[nx][ny])
                        qu.push_front({nx, ny});
                    else
                        qu.push_back({nx, ny});
                }
            }
        }
        return -1;
    }
};