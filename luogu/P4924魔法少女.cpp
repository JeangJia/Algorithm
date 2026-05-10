#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(n));
    int c = 1;
    // 初始化矩阵(0开始下标)
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            a[i][j] = c++;
        }
    }

    while (m--)
    {
        int x, y, r, z;
        cin >> x >> y >> r >> z;
        // 题目中x,y是1开始,转换为0开始的下标
        int cx = x - 1;
        int cy = y - 1;
        int size = 2 * r + 1; // 子矩阵的边长

        // 复制子矩阵到临时数组temp(避免覆盖)
        vector<vector<int>> temp(size, vector<int>(size));
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size; j++)
            {
                // 原矩阵中的位置 = 中心坐标 - r + 相对坐标
                temp[i][j] = a[cx - r + i][cy - r + j];
            }
        }

        // 根据旋转方向,将temp写回原矩阵
        if (z == 0)
        { // 顺时针旋转90°
            for (int i = 0; i < size; i++)
            {
                for (int j = 0; j < size; j++)
                {
                    // 原temp[i][j] → 新位置temp[j][size-1 - i]
                    a[cx - r + j][cy - r + (size - 1 - i)] = temp[i][j];
                }
            }
        }
        else
        { // 逆时针旋转90°
            for (int i = 0; i < size; i++)
            {
                for (int j = 0; j < size; j++)
                {
                    // 原temp[i][j] → 新位置temp[size-1 - j][i]
                    a[cx - r + (size - 1 - j)][cy - r + i] = temp[i][j];
                }
            }
        }
    }

    // 输出最终矩阵
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}