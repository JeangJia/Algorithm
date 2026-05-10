#include <iostream>
#include <string>
using namespace std;

// 反转字符串,并处理前导零/后缀零(type=0:整数/分子/分母;type=1:小数部分)
string reverseStr(string s, int type)
{
    // 1. 反转字符串
    reverse(s.begin(), s.end());

    // 2. 处理前导零(整数/分子/分母/百分数)
    if (type == 0)
    {
        // 找到第一个非零字符
        size_t start = s.find_first_not_of('0');
        if (start == string::npos)
        { // 全零
            return "0";
        }
        return s.substr(start);
    }
    // 3. 处理小数部分的后缀零
    else
    {
        // 找到最后一个非零字符
        size_t end = s.find_last_not_of('0');
        if (end == string::npos)
        { // 全零
            return "0";
        }
        return s.substr(0, end + 1);
    }
}

int main()
{
    string s;
    cin >> s;

    // 情况1:百分数(以%结尾)
    if (s.back() == '%')
    {
        string num = s.substr(0, s.size() - 1);
        string rev_num = reverseStr(num, 0); // 按整数处理
        cout << rev_num << "%" << endl;
        return 0;
    }

    // 情况2:分数(包含/)
    size_t slash = s.find('/');
    if (slash != string::npos)
    {
        string denominator = s.substr(0, slash);
        string numerator = s.substr(slash + 1);
        // 反转分母和分子(按整数处理)
        string rev_den = reverseStr(denominator, 0);
        string rev_num = reverseStr(numerator, 0);
        cout << rev_den << "/" << rev_num << endl;
        return 0;
    }

    // 情况3:小数(包含.)
    size_t dot = s.find('.');
    if (dot != string::npos)
    {
        string integer_part = s.substr(0, dot);
        string decimal_part = s.substr(dot + 1);
        // 反转整数部分(处理前导零)
        string rev_int = reverseStr(integer_part, 0);
        // 反转小数部分(处理后缀零)
        string rev_dec = reverseStr(decimal_part, 1);
        cout << rev_int << "." << rev_dec << endl;
        return 0;
    }

    // 情况4:整数
    string rev_int = reverseStr(s, 0);
    cout << rev_int << endl;

    return 0;
}