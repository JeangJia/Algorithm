#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
int main()
{
    unordered_map<int,int> m;
    unsigned long long n;
    int a[10];
    // memset函数  memset(数组名, 要填充的值, 数组大小) 初始化数组为指定值
    memset(a, 0, sizeof(a));
    cout << sizeof(int) << endl; // 每个int占4个字节
    cout << sizeof(a) << endl;
    for (int i = 0; i < 10; i++)
        cout << a[i] << " ";
    cout << endl;
    // sort函数
    sort(a, a + 10);
    // 范围for
    for (int i : a)
    {
        cout << i << " ";
    }
    cout << endl;

    // memcpy函数  memcpy(目标数组, 源数组, 要复制的字节数) 复制数组内容
    int b[10];
    memcpy(b, a, sizeof(b));
    for (int i = 0; i < 10; i++)
        cout << b[i] << " ";
    cout << endl;
    return 0;
}