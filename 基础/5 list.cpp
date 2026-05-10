#include <iostream>
#include <list>
#include <algorithm> // 用于std::find等算法
#include <iterator>  // 用于迭代器相关操作
using namespace std;

// 打印list内容的通用函数(竞赛调试必备)
template <typename T>
void printList(const list<T> &lst, const string &desc)
{
    cout << desc << ": ";
    for (const auto &elem : lst)
    { // 范围for遍历(C++11+)
        cout << elem << " ";
    }
    cout << endl;
}

int main()
{
    /************************ 1. list容器初始化 ************************/
    // 方式1:空列表
    list<int> lst1;
    // 方式2:初始化n个相同值
    list<int> lst2(5, 10); // 5个10 → [10,10,10,10,10]
    // 方式3:数组初始化
    int arr[] = {1, 3, 5, 7, 9};
    list<int> lst3(arr, arr + sizeof(arr) / sizeof(int)); // [1,3,5,7,9]
    // 方式4:拷贝初始化
    list<int> lst4(lst3); // 拷贝lst3 → [1,3,5,7,9]
    // 方式5:初始化列表(C++11+,竞赛常用)
    list<int> lst5 = {2, 4, 6, 8, 10};

    printList(lst2, "lst2(5,10)");
    printList(lst3, "lst3(数组初始化)");
    printList(lst5, "lst5(初始化列表)");

    /************************ 2. 增删改查核心函数 ************************/
    list<int> lst = {1, 2, 3, 4, 5};
    printList(lst, "初始lst");

    // 2.1 插入操作(竞赛高频)
    // 尾部插入(O(1))
    lst.push_back(6); // [1,2,3,4,5,6]
    // 头部插入(O(1))
    lst.push_front(0); // [0,1,2,3,4,5,6]
    // 指定位置插入(O(1),list优势:迭代器不失效)
    auto it = find(lst.begin(), lst.end(), 3); // 找到3的迭代器
    if (it != lst.end())
    {
        lst.insert(it, 99); // 在3前插入99 → [0,1,2,99,3,4,5,6]
    }
    printList(lst, "插入后");

    // 2.2 删除操作(竞赛高频)
    // 尾部删除(O(1))
    lst.pop_back(); // [0,1,2,99,3,4,5]
    // 头部删除(O(1))
    lst.pop_front(); // [1,2,99,3,4,5]
    // 删除指定元素(O(n),需先查找)
    it = find(lst.begin(), lst.end(), 99);
    if (it != lst.end())
    {
        lst.erase(it); // 删除99 → [1,2,3,4,5]
    }
    // 删除区间元素(左闭右开)
    it = find(lst.begin(), lst.end(), 3);
    lst.erase(it, lst.end()); // 删除[3,end) → [1,2]
    printList(lst, "删除后");

    // 2.3 修改操作
    lst.assign(3, 8); // 清空并赋值3个8 → [8,8,8]
    lst.front() = 88; // 修改头部元素 → [88,8,8]
    lst.back() = 888; // 修改尾部元素 → [88,8,888]
    printList(lst, "修改后");

    // 2.4 查找操作(list无[]访问,需迭代器/遍历)
    // 方式1:std::find算法(O(n))
    it = find(lst.begin(), lst.end(), 8);
    if (it != lst.end())
    {
        cout << "找到元素8,位置(迭代器偏移):" << distance(lst.begin(), it) << endl;
    }
    // 方式2:手动遍历(竞赛自定义查找逻辑)
    int target = 888;
    bool found = false;
    for (auto &elem : lst)
    {
        if (elem == target)
        {
            found = true;
            break;
        }
    }
    cout << "是否找到" << target << ":" << (found ? "是" : "否") << endl;

    /************************ 3. 容量与状态函数 ************************/
    cout << "lst的大小:" << lst.size() << endl;                 // 3
    cout << "lst是否为空:" << boolalpha << lst.empty() << endl; // false
    lst.clear();                                                // 清空列表
    cout << "清空后是否为空:" << lst.empty() << endl;           // true

    /************************ 4. 竞赛高频特殊函数 ************************/
    list<int> lst_compete = {5, 3, 1, 4, 2};
    printList(lst_compete, "竞赛示例初始列表");

    // 4.1 排序(list自带sort,比std::sort高效,O(n log n))
    lst_compete.sort(); // 默认升序 → [1,2,3,4,5]
    printList(lst_compete, "升序排序后");
    lst_compete.sort(greater<int>()); // 降序排序 → [5,4,3,2,1]
    printList(lst_compete, "降序排序后");

    // 4.2 去重(需先排序!O(n))
    lst_compete.push_back(5); // 新增重复元素 → [5,4,3,2,1,5]
    lst_compete.sort();       // 先排序 → [1,2,3,4,5,5]
    lst_compete.unique();     // 去重 → [1,2,3,4,5]
    printList(lst_compete, "去重后");

    // 4.3 反转(O(n),竞赛常用来处理逆序需求)
    lst_compete.reverse(); // → [5,4,3,2,1]
    printList(lst_compete, "反转后");

    // 4.4 合并(合并两个已排序的list,O(n+m),竞赛归并场景)
    list<int> lst_a = {1, 3, 5};
    list<int> lst_b = {2, 4, 6};
    lst_a.merge(lst_b); // 合并后lst_a=[1,2,3,4,5,6],lst_b为空
    printList(lst_a, "合并lst_a和lst_b后");

    // 4.5 拼接(将另一个list的元素移动到当前list末尾,O(1))
    list<int> lst_c = {7, 8, 9};
    lst_a.splice(lst_a.end(), lst_c); // lst_a=[1,2,3,4,5,6,7,8,9],lst_c为空
    printList(lst_a, "拼接lst_c后");

    /************************ 5. 竞赛注意事项 ************************/
    // ❶ list不支持随机访问(无[]、at()),不能用下标访问!
    // lst[0] → 编译报错!需用begin()/end()迭代器或front()/back()

    // ❷ 迭代器特性:插入/删除后,除了被删除的迭代器,其余迭代器仍有效(vector失效)
    // ❸ 时间复杂度:头部/尾部操作O(1),中间插入/删除O(1)(找到位置后),查找O(n)

    return 0;
}