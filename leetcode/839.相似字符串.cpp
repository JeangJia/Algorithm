
class Solution
{
public:
    int father[305];
    int n, m, sets;
    void build(int n)
    {
        for (int i = 0; i < n; i++)
            father[i] = i;
        sets = n;
    }
    int find(int n)
    {
        if (father[n] != n)
            father[n] = find(father[n]);
        return father[n];
    }
    void merge(int a, int b)
    {
        int fx = find(a), fy = find(b);
        if (fx != fy)
            father[fx] = fy, sets--;
    }
    int numSimilarGroups(vector<string> &strs)
    {
        n = strs.size();
        m = strs[0].size();
        build(n);
        for (int i = 0; i < n; i++)
            for (int j = i + 1; j < n; j++)
            {
                if (find(i) != find(j))
                {
                    int diff = 0;
                    for (int k = 0; k < m && diff < 3; k++)
                        if (strs[i][k] != strs[j][k])
                            diff++;
                    if (diff == 0 || diff == 2)
                        merge(i, j);
                }
            }
        return sets;
    }
};