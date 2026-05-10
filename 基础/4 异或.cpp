#include <iostream>
#include <vector>
#include <string>
#include <cmath>
using namespace std;
typedef long long ll;

// ====================== 场景1:找数组中唯一出现奇数次的数 ======================
int findOddOccurrence(vector<int> &nums)
{
    int ans = 0;
    for (int x : nums)
    {
        ans ^= x; // 偶数次出现的数抵消为0,奇数次保留
    }
    return ans;
}

// ====================== 场景2:异或交换两个数(无需临时变量) ======================
void swapByXOR(int &a, int &b)
{
    if (&a == &b)
        return; // 避免同一变量异或为0
    a ^= b;     // a = a^b
    b ^= a;     // b = b^(a^b) = a
    a ^= b;     // a = (a^b)^a = b
}

// ====================== 场景3:判断两个数是否同号 ======================
bool isSameSign(int a, int b)
{
    // 同号:最高位异或为0 → 结果非负;异号:最高位异或为1 → 结果为负
    return (a ^ b) >= 0;
}

// ====================== 场景4:生成第k个n位格雷码(字符串形式) ======================
string getGrayCode(ll k, int n)
{
    ll grayNum = k ^ (k >> 1); // 格雷码核心公式
    string res;
    for (int i = n - 1; i >= 0; --i)
    {
        res += ((grayNum >> i) & 1) ? "1" : "0";
    }
    return res;
}

// ====================== 场景5:判断一个数是否为2的幂 ======================
bool isPowerOfTwo(int x)
{
    // 2的幂二进制仅1个1 → x & (x-1) = 0;需排除x=0
    return x > 0 && (x & (x - 1)) == 0;
}

// ====================== 场景6:翻转整数的低n位 ======================
int flipLowNBits(int x, int n)
{
    // (1<<n)-1 生成低n位全1的数,异或实现翻转
    return x ^ ((1 << n) - 1);
}

// ====================== 场景7:异或加密/解密 ======================
int xorEncryptDecrypt(int data, int key)
{
    // 加密和解密用同一逻辑:异或密钥,两次异或还原
    return data ^ key;
}

// ====================== 场景8:找0~n中缺失的数 ======================
int findMissingNumber(vector<int> &nums)
{
    int n = nums.size();
    int ans = 0;
    // 先异或0~n所有数
    for (int i = 0; i <= n; ++i)
        ans ^= i;
    // 再异或数组元素,缺失的数会保留
    for (int x : nums)
        ans ^= x;
    return ans;
}

// 测试函数
void testAllScenarios()
{
    cout << "===== 测试1:找唯一出现奇数次的数 =====" << endl;
    vector<int> nums1 = {2, 3, 2, 3, 4, 5, 5};
    cout << "数组[2,3,2,3,4,5,5]中奇数次出现的数:" << findOddOccurrence(nums1) << endl; // 输出4

    cout << "\n===== 测试2:异或交换两个数 =====" << endl;
    int a = 10, b = 20;
    cout << "交换前:a=" << a << ", b=" << b << endl;
    swapByXOR(a, b);
    cout << "交换后:a=" << a << ", b=" << b << endl; // 输出a=20, b=10

    cout << "\n===== 测试3:判断两个数是否同号 =====" << endl;
    cout << "10和20同号?" << (isSameSign(10, 20) ? "是" : "否") << endl;   // 是
    cout << "10和-20同号?" << (isSameSign(10, -20) ? "是" : "否") << endl; // 否

    cout << "\n===== 测试4:生成格雷码 =====" << endl;
    int n = 3;
    cout << "3位格雷码(第5个):" << getGrayCode(5, n) << endl; // 输出111

    cout << "\n===== 测试5:判断是否为2的幂 =====" << endl;
    cout << "8是2的幂?" << (isPowerOfTwo(8) ? "是" : "否") << endl; // 是
    cout << "9是2的幂?" << (isPowerOfTwo(9) ? "是" : "否") << endl; // 否

    cout << "\n===== 测试6:翻转低4位 =====" << endl;
    int x = 10;                                                 // 二进制1010
    cout << "10(1010)翻转低4位:" << flipLowNBits(x, 4) << endl; // 输出5(0101)

    cout << "\n===== 测试7:异或加密解密 =====" << endl;
    int data = 123, key = 456;
    int cipher = xorEncryptDecrypt(data, key);
    int plain = xorEncryptDecrypt(cipher, key);
    cout << "原文:" << data << ",加密后:" << cipher << ",解密后:" << plain << endl; // 解密后还原123

    cout << "\n===== 测试8:找0~n中缺失的数 =====" << endl;
    vector<int> nums2 = {0, 1, 3};                                        // 0~3缺失2
    cout << "数组[0,1,3]中缺失的数:" << findMissingNumber(nums2) << endl; // 输出2
}

int main()
{
    // 加速IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    testAllScenarios();
    return 0;
}