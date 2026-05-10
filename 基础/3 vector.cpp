#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // ====================== Vector 基础概念 ======================
    // 1. vector是C++ STL动态数组,支持自动扩容,可存储任意类型(包括嵌套vector)
    // 2. 常用初始化方式:
    //    - vector<int> v;          // 空vector(最常用)
    //    - vector<int> v(5);       // 初始化5个元素,默认值为0
    //    - vector<int> v(5, 10);   // 初始化5个元素,每个值为10
    //    - vector<int> a[10];      // 数组:包含10个vector<int>元素(极少用)

    // ====================== 核心操作演示 ======================
    // 定义空的int类型vector容器
    vector<int> v;

    // 1. 尾部添加元素(push_back):时间复杂度O(1)(扩容时为O(n))
    v.push_back(1);
    v.push_back(2);
    v.push_back(3); // 此时v = [1, 2, 3]

    // 2. 尾部删除元素(pop_back):先判断非空,避免越界
    if (v.size() > 0)
    {                 // size():返回vector当前元素个数
        v.pop_back(); // 删除最后一个元素,此时v = [1, 2]
    }

    // 3. 判断是否为空(empty):空返回true,非空返回false
    if (v.empty())
    {
        cout << "v is empty" << endl;
    }
    else
    {
        cout << "v is not empty" << endl; // 此例中会执行这行
    }

    // 4. 插入元素(insert):在指定位置插入(本例为头部)
    // 注意:头部/中间插入时间复杂度O(n),循环中慎用!
    v.insert(v.begin(), 1); // begin()返回首元素迭代器,插入后v = [1, 1, 2]

    // 5. 获取首尾元素(front/back):直接返回引用,效率高
    cout << "首元素 v.front() = " << v.front() << endl; // 输出:1
    cout << "尾元素 v.back() = " << v.back() << endl;   // 输出:2

    // ====================== 遍历方式演示 ======================
    // 方式1:范围for循环(C++11+):简洁,推荐遍历全部元素
    cout << "\nvector遍历结果:";
    for (int num : v)
    {                       // 依次取v中的每个元素赋值给num
        cout << num << " "; // 输出:1 1 2
    }
    cout << endl;

    // 【拓展】其他常用遍历方式(可选参考)
    // 方式2:下标遍历(类似数组)
    // cout << "下标遍历:";
    // for (int i = 0; i < v.size(); i++) {
    //     cout << v[i] << " ";
    // }
    // cout << endl;

    // 方式3:迭代器遍历(通用,适配所有STL容器)
    // cout << "迭代器遍历:";
    // for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
    //     cout << *it << " ";
    // }
    // cout << endl;

    return 0;
}