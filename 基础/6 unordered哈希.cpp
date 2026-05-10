#include <iostream>
#include <unordered_set>
#include <unordered_map>
#include <string>
#include <vector>

using namespace std;
/*
 * unordered_set vs unordered_map 核心差异 & 常用接口总结
 * ======================================================
 * 一、核心差异
 * 1. 存储结构:
 *    - unordered_set: 仅存储单一值(value), value 本身作为键, 且唯一(自动去重)
 *    - unordered_map: 存储键值对(key-value), key 唯一(不可重复), value 可重复
 * 2. 核心功能:
 *    - unordered_set: 快速判断值是否存在、去重(哈希实现, 增删查 O(1) 时间复杂度)
 *    - unordered_map: 快速通过 key 查找/修改 value(哈希实现, 增删查 O(1) 时间复杂度)
 * 3. 无序性: 两者底层均为哈希表, 遍历顺序与插入顺序无关(需有序用 set/map)
 *
 * 二、常用接口
 * ==================== unordered_set 常用接口 ====================
 * 1. insert(val): 插入值 val, 重复插入无效(自动去重)
 *    示例: set.insert(10); // 插入10, 若已存在则无操作
 * 2. find(val): 查找值 val, 返回指向该值的迭代器; 不存在则返回 end()
 *    示例: if (set.find(10) != set.end()) { /* 10 存在 *\/ }
 * 3. count(val): 检查 val 是否存在, 存在返回 1, 不存在返回 0
 *    示例: if (set.count(10)) { /* 10 存在 *\/ }
 * 4. erase(val): 删除值 val, 不存在则无操作
 *    示例: set.erase(10); // 删除10
 * 5. size(): 返回元素个数
 *    示例: set.size(); // 获取元素数量
 * 6. empty(): 判断是否为空
 *    示例: if (set.empty()) { /* 集合为空 *\/ }
 * 7. clear(): 清空所有元素
 *    示例: set.clear(); // 清空集合
 *
 * ==================== unordered_map 常用接口 ====================
 * 1. insert({key, value}): 插入键值对, key 重复则插入无效
 *    示例: map.insert({"apple", 5}); // 插入键值对
 * 2. operator[key]: 通过 key 访问 value, 若 key 不存在则创建(值初始化)
 *    示例: map["apple"] = 10; // 设置键 "apple" 的值为 10
 *         int val = map["apple"]; // 获取键 "apple" 的值
 * 3. find(key): 查找 key, 返回指向键值对的迭代器; 不存在则返回 end()
 *    示例: auto it = map.find("apple");
 *         if (it != map.end()) { /* 找到, it->first 为键, it->second 为值 *\/ }
 * 4. count(key): 检查 key 是否存在, 存在返回 1, 不存在返回 0
 *    示例: if (map.count("apple")) { /* "apple" 存在 *\/ }
 * 5. erase(key): 删除指定 key 的键值对, 不存在则无操作
 *    示例: map.erase("apple"); // 删除键为 "apple" 的元素
 * 6. size()/empty()/clear(): 同 unordered_set
 */
// ====================== unordered_set 示例(查重/去重) ======================
void testUnorderedSet()
{
    cout << "===== 测试 unordered_set =====" << endl;

    unordered_set<int> numSet;
    vector<int> nums = {1, 2, 2, 3, 3, 3, 4};

    // 1. 插入元素(自动去重)
    for (int num : nums)
        numSet.insert(num);
    // 2. 查找元素是否存在
    int target = 2;
    if (numSet.find(target) != numSet.end())
        cout << "值 " << target << " 存在于集合中" << endl;
    else
        cout << "值 " << target << " 不存在于集合中" << endl;
    // 3. 统计元素个数(仅 0 或 1)
    cout << "值 " << target << " 的个数:" << numSet.count(target) << endl;

    // 4. 遍历集合(无序)
    cout << "集合中的元素:";
    for (int num : numSet)
        cout << num << " ";
    cout << endl
         << endl;
}

// ====================== unordered_map 示例(键值映射) ======================
void testUnorderedMap()
{
    cout << "===== 测试 unordered_map =====" << endl;

    unordered_map<string, int> scoreMap;

    // 1. 插入键值对(两种方式)
    scoreMap.insert({"张三", 90}); // 方式1:insert 函数
    scoreMap["李四"] = 85;         // 方式2:[] 运算符(更简洁)
    scoreMap["张三"] = 95;         // 重复 key,覆盖原有 value

    // 2. 通过 key 查找 value
    string name = "李四";
    if (scoreMap.count(name))
        cout << name << " 的成绩:" << scoreMap[name] << endl;

    // 3. 遍历键值对(无序)
    cout << "所有学生成绩:";
    for (auto &pair : scoreMap)
        // pair.first = key,pair.second = value
        cout << pair.first << ":" << pair.second << " ";
    cout << endl;

    // 4. 常用操作:删除键值对
    scoreMap.erase("张三");
    cout << "删除张三后,剩余元素:";
    for (auto &pair : scoreMap)
        cout << pair.first << ":" << pair.second << " ";
    cout << endl
         << endl;
}

// ====================== 典型使用场景对比 ======================
void testUsageScenario()
{
    cout << "===== 典型使用场景对比 =====" << endl;

    // 场景1:数组去重(用 unordered_set)
    vector<int> arr = {5, 3, 5, 7, 3, 9};
    unordered_set<int> dedupSet(arr.begin(), arr.end());
    cout << "数组去重结果:";
    for (int num : dedupSet)
        cout << num << " ";
    cout << endl;

    // 场景2:统计元素出现次数(用 unordered_map)
    unordered_map<int, int> countMap;
    for (int num : arr)
        countMap[num]++; // 键=数字,值=出现次数
    cout << "元素出现次数:";
    for (auto &pair : countMap)
        cout << pair.first << ":" << pair.second << " ";
    cout << endl;
}

int main()
{
    // 运行所有测试示例
    testUnorderedSet();
    testUnorderedMap();
    testUsageScenario();

    return 0;
}