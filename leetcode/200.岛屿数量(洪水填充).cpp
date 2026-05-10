class Solution {
public:
    void dfs(vector<vector<char>>& a, int i, int j) {
        if (i < 0 || j < 0 || i == a.size() || j == a[0].size() ||
            a[i][j] == '0')
            return;
        a[i][j] = '0';
        dfs(a, i - 1, j);
        dfs(a, i + 1, j);
        dfs(a, i, j - 1);
        dfs(a, i, j + 1);
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size(), m = grid[0].size(), ans = 0;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                if (grid[i][j] == '1')
                    dfs(grid, i, j), ans++;
        return ans;
    }
};