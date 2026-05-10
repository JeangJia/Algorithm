/*
 * C++ STL 常用算法函数总结 (基于 <algorithm> 和 <numeric>)
 * ======================================================
 * 说明: 使用这些函数通常需要包含头文件:
 *      #include <algorithm>  // 核心算法
 *      #include <numeric>    // 数值算法 (如 accumulate)
 *      #include <functional> // 函数对象
 */

/*
 * 一、非修改序列操作
 * ====================
 * 1. std::find(begin, end, value)
 *    - 功能: 在 [begin, end) 查找第一个等于 value 的元素
 *    - 返回: 迭代器,未找到返回 end
 *    - 示例: auto it = find(vec.begin(), vec.end(), 5);
 *
 * 2. std::count(begin, end, value)
 *    - 功能: 统计 value 出现次数
 *
 * 3. std::any_of / all_of / none_of (C++11)
 *    - 功能: 是否有/全部/无元素满足条件
 */

/*
 * 二、修改序列操作
 * ====================
 * 1. std::copy(begin, end, dest)
 *    - 复制到目标迭代器,需保证空间足够
 *
 * 2. std::fill(begin, end, value)
 *    - 批量赋值
 *
 * 3. std::reverse(begin, end)
 *    - 反转区间
 */

/*
 * 三、排序与相关操作 (核心)
 * ====================
 * 1. std::sort(begin, end)
 *    - 快速排序 O(n log n)
 *    - 默认升序,可传 greater<>() 降序
 *    - 自定义:sort(b,e, [](int a,int b){return a<b;})
 *
 * 2. std::unique(begin, end)
 *    - 去重:仅把重复元素移到末尾,不删除
 *    - 必须配合 erase 真正删除
 *    - 标准用法:
 *      sort(v.begin(),v.end());
 *      v.erase(unique(v.begin(),v.end()), v.end());
 *
 * 3. std::merge
 *    - 合并两个有序区间
 */

/*
 * 四、数值算法 (需包含 <numeric>)
 * ====================
 * 1. std::accumulate(begin, end, init)
 *    - 累加求和
 *    - int:accumulate(b,e,0)
 *    - long long:accumulate(b,e,0LL)
 *
 * 2. std::iota(begin, end, val)
 *    - 填充连续递增序列:val, val+1, val+2...
 */

/*
 * 五、二分查找 (必须有序!)
 * ====================
 * 1. std::lower_bound(b,e,val)
 *    - 返回第一个 >= val 的迭代器
 *
 * 2. std::upper_bound(b,e,val)
 *    - 返回第一个 > val 的迭代器
 *
 * 3. std::binary_search(b,e,val)
 *    - 存在返回 true,否则 false
 */

/*
 * 六、最小/最大操作
 * ====================
 * 1. std::max(a,b) / min(a,b)
 * 2. std::max_element / min_element
 *    - 返回迭代器,取值用 *it
 * 3. std::clamp (C++17) 限制数值范围
 */

/*
 * 七、排列组合
 * ====================
 * 1. std::next_permutation(b,e)
 *    - 生成下一个字典序排列
 *    - 全排列必须先排序
 *    sort(v.begin(),v.end());
 *    do {
 *        // 使用当前排列
 *    } while(next_permutation(v.begin(),v.end()));
 *
 * 2. std::prev_permutation
 */

// 作用:把【字符串】转成【十进制整数】
// 格式:stoi(字符串, 0, 进制)
// 支持 2~36 进制 → 全部转成十进制

// 八.进制转化

// 1. 二进制转十进制
int x = stoi("101", 0, 2);  // x = 5

// 2. 八进制转十进制
int x = stoi("12", 0, 8);  // x = 10

// 3. 十六进制转十进制
int x = stoi("1A", 0, 16);  // x = 26

// 4. 十进制字符串转数字(最常用)
int x = stoi("123", 0, 10);  // x = 123