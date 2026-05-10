#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int N;
    cin >> N;
    // 初始化N×N矩阵,0表示未填充
    vector<vector<int>> magic(N, vector<int>(N, 0));

    // 1. 初始位置:第一行中间列(行0,列N/2),填1
    int x = 0;
    int y = N / 2;
    magic[x][y] = 1;

    // 2. 填充2~N×N
    for (int K = 2; K <= N * N; K++)
    {
        // (K-1)的位置是(x,y),计算K的位置
        if (x == 0 && y != N - 1)
        {
            // 规则1:(K-1)在第一行、不在最后一列 → K填最后一行,右一列
            x = N - 1;
            y = y + 1;
        }
        else if (y == N - 1 && x != 0)
        {
            // 规则2:(K-1)在最后一列、不在第一行 → K填第一列,上一行
            y = 0;
            x = x - 1;
        }
        else if (x == 0 && y == N - 1)
        {
            // 规则3:(K-1)在第一行最后一列 → K填正下方
            x = x + 1;
        }
        else
        {
            // 规则4:既不在第一行也不在最后一列
            int next_x = x - 1; // 上一行
            int next_y = y + 1; // 右一列
            if (magic[next_x][next_y] == 0)
            {
                // 右上方未填 → 填右上方
                x = next_x;
                y = next_y;
            }
            else
            {
                // 右上方已填 → 填正下方
                x = x + 1;
            }
        }
        magic[x][y] = K;
    }
    // 输出幻方
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << magic[i][j];
            if (j != N - 1)
                cout << " "; // 行内空格分隔
        }
        cout << endl;
    }

    return 0;
}