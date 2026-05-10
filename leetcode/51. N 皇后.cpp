class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ret;
        vector<int> path(n);
        dfs(0, path, n, ret);
        return ret;
    }

    void dfs(int row, vector<int>& path, int n, vector<vector<string>>& ret) {
        if (row == n) {
            vector<string> board(n, string(n, '.'));
            for (int i = 0; i < n; i++) {
                board[i][path[i]] = 'Q';
            }
            ret.push_back(board);
            return;
        }
        for (int col = 0; col < n; col++) {
            if (isValid(row, col, path)) {
                path[row] = col;
                dfs(row + 1, path, n, ret);
            }
        }
    }
    bool isValid(int row, int col, vector<int>& path) {
        for (int k = 0; k < row; k++) {
            if (path[k] == col || abs(row - k) == abs(col - path[k])) {
                return false;
            }
        }
        return true;
    }
};