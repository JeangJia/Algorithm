class Solution {
public:
    int n, m, sets, f[90010];

    int idx(int i, int j) { return i * m + j; }
    int find(int n) { return n == f[n] ? n : f[n] = find(f[n]); }
    void merge(int a, int b) {
        int fa = find(a), fb = find(b);
        if (fa != fb)
            f[fa] = fb, sets--;
    }

    int numIslands(vector<vector<char>>& a) {
        n = a.size(), m = a[0].size();
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                if (a[i][j] == '1')
                    sets++, f[idx(i, j)] = idx(i, j);
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++) {
                if (a[i][j] != '1')
                    continue;
                if (i - 1 >= 0 && a[i - 1][j] == '1')
                    merge(idx(i, j), idx(i - 1, j));
                if (j - 1 >= 0 && a[i][j - 1] == '1')
                    merge(idx(i, j), idx(i, j - 1));
            }
        return sets;
    }
};