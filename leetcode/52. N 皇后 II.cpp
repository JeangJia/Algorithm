class Solution {
public:
    int totalNQueens(int n) {
        vector<int> path(n);
        return dfs(0, path, n);
    }
    int dfs(int i, vector<int>& path, int n) {
        if (i == n)
            return 1;
        int ans = 0;
        for (int j = 0; j < n; j++) {
            if (check(i, j, path)) {
                path[i] = j;
                ans += dfs(i + 1, path, n);
            }
        }
        return ans;
    }
    bool check(int i, int j, vector<int>& path) {
        for (int k = 0; k < i; k++)
            if (path[k] == j || abs(i - k) == abs(path[k] - j))
                return false;

        return true;
    }
};