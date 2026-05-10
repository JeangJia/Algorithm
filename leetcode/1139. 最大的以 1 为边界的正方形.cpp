class Solution
{
public:
    int largest1BorderedSquare(vector<vector<int>> &tr)
    {
        int n = tr.size(), m = tr[0].size();
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
                tr[i][j] += get(tr, i - 1, j) + get(tr, i, j - 1) -get(tr, i - 1, j - 1);
        }
        if (sum(tr, 0, 0, n - 1, m - 1) == 0)
            return 0;
        int ans = 1;
        for (int a = 0; a < n; a++)
        {
            for (int b = 0; b < m; b++)
                // (a,b)所有左上角点
                // (c,d)更大边长的右下角点,k是当前尝试的边长
                for (int c = a + ans, d = b + ans, k = ans + 1; c < n && d < m;c++, d++, k++)
                    if (sum(tr, a, b, c, d) - sum(tr, a + 1, b + 1, c - 1, d - 1) == (k - 1) << 2)
                        ans = k;
        }
        return ans * ans;
    }

    int get(vector<vector<int>> &tr, int i, int j)
    {
        return (i < 0 || j < 0) ? 0 : tr[i][j];
    }
    int sum(vector<vector<int>> &tr, int a, int b, int c, int d)
    {
        return get(tr, c, d) - get(tr, c, b - 1) - get(tr, a - 1, d) +get(tr, a - 1, b - 1);
    }
};