class Solution {
public:
    int q[10010][2], l, r;
    bool flag[101][101];
    int move[5] = {-1, 0, 1, 0, -1};
    int maxDistance(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        l = 0, r = 0;
        int cnt = 0;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                if (grid[i][j] == 1) {
                    flag[i][j] = true;
                    q[r][0] = i, q[r++][1] = j;
                } else
                    flag[i][j] = false, cnt++;
        if (cnt == 0 || cnt == n * m)
            return -1;
        int root = 0;
        while (l < r) {
            root++;
            int size = r - l;
            for (int i = 0, x, y, nx, ny; i < size; i++) {
                x = q[l][0], y = q[l++][1];
                for (int j = 0; j < 4; j++) {
                    nx = x + move[j], ny = y + move[j + 1];
                    if (nx >= 0 && nx < n && ny >= 0 && ny < m &&!flag[nx][ny]) {
                        flag[nx][ny] = true;
                        q[r][0] = nx, q[r++][1] = ny;
                    }
                }
            }
        }
        return root - 1;
    }
};