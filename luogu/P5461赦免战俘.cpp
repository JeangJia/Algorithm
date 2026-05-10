#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// 递归函数:将矩阵a中 (x1,y1)到(x2,y2) 的子矩阵处理(左上象限置0,递归处理其余三个象限)
void work(vector<vector<int>> &a, int x1, int y1, int x2, int y2)
{
    // 终止条件:子矩阵边长为1(行/列范围相等),无需处理
    int len = x2 - x1 + 1;
    if (len == 1)
        return;

    // 计算子矩阵的中点(分割为4个象限)
    int mid_x = x1 + (x2 - x1) / 2;
    int mid_y = y1 + (y2 - y1) / 2;

    // 第一步:将当前子矩阵的「左上象限」置0(核心逻辑)
    for (int i = x1; i <= mid_x; i++)
        for (int j = y1; j <= mid_y; j++)
            a[i][j] = 0;
    // 第二步:递归处理其余三个象限
    work(a, x1, mid_y + 1, mid_x, y2);     // 右上象限
    work(a, mid_x + 1, mid_y + 1, x2, y2); // 右下象限
    work(a, mid_x + 1, y1, x2, mid_y);     // 左下象限
}

int main()
{
    int n;
    cin >> n;
    int size = pow(2, n);
    vector<vector<int>> a(size + 1, vector<int>(size + 1, 1));
    work(a, 1, 1, size, size);
    for (int i = 1; i <= size; i++)
    {
        for (int j = 1; j <= size; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }

    return 0;
}