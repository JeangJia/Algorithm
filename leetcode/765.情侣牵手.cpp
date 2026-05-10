class Solution
{
public:
    int f[31];
    int sets;

    void build(int n)
    {
        for (int i = 0; i < n; i++)
            f[i] = i;
        sets = n;
    }
    int find(int x)
    {
        if (x != f[x])
            f[x] = find(f[x]);
        return f[x];
    }

    void merge(int x, int y)
    {
        int f1 = find(x), f2 = find(y);
        if (f1 != f2)
        {
            f[f1] = f2;
            sets--;
        }
    }

    int minSwapsCouples(vector<int> &a)
    {
        int n = a.size();
        build(n / 2);
        for (int i = 0; i < n; i += 2)
        {
            merge(a[i] / 2, a[i + 1] / 2);
        }
        return n / 2 - sets;
    }
};