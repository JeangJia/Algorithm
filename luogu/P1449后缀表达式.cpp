#include <iostream>
#include <stack>

using namespace std;

int main()
{
    stack<long long> a; // 步骤2-1:改用long long避免数值溢出
    char c;
    long long num = 0;   // 步骤2-2:新增变量存储多位数
    bool is_num = false; // 标记是否在读取数字

    while ((c = cin.get()) != '@')
    {
        // 步骤2-3:解析多位数(核心)
        if (isdigit(c))
        {                               // 判断是否是数字字符
            num = num * 10 + (c - '0'); // 拼接多位数
            is_num = true;
        }
        // 步骤2-4:遇到分隔符.,将拼接好的数字压栈
        else if (c == '.')
        {
            if (is_num)
            { // 确保当前有数字需要压栈
                a.push(num);
                num = 0;        // 重置数字变量
                is_num = false; // 重置标记
            }
        }
        else if (c == '+')
        {
            long long x = a.top();
            a.pop();
            long long y = a.top();
            a.pop();
            long long res = y + x;
            a.push(res);
        }
        else if (c == '-')
        {
            long long x = a.top();
            a.pop();
            long long y = a.top();
            a.pop();
            long long res = y - x;
            a.push(res);
        }
        else if (c == '*')
        {
            long long x = a.top();
            a.pop();
            long long y = a.top();
            a.pop();
            long long res = y * x;
            a.push(res);
        }
        else if (c == '/')
        {
            long long x = a.top();
            a.pop();
            long long y = a.top();
            a.pop();
            long long res = y / x;
            a.push(res);
        }
    }
    cout << a.top() << endl;

    return 0;
}