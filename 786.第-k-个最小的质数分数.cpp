/*
 * @lc app=leetcode.cn id=786 lang=cpp
 *
 * [786] 第 K 个最小的质数分数
 */

// @lc code=start
class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        vector<pair<int, int>> fractions;
        for(int i=0;i<arr.size();i++)
        {
            for(int j=i+1;j<arr.size();j++)
            {
                fractions.push_back({arr[i],arr[j]});
            }
        }  
       sort(fractions.begin(), fractions.end(), 
             [](const pair<int,int>& a, const pair<int,int>& b) {
                 return a.first * b.second < b.first * a.second;
             });
        
        // 返回第k个分数的分子和分母
        return {fractions[k-1].first, fractions[k-1].second};
        
    }
};
// @lc code=end

// 让我详细解释这个 `sort` 函数的用法：

// ## sort 函数基本语法

// ```cpp
// sort(起始迭代器, 结束迭代器, 比较函数);
// ```

// ## 你代码中的具体分析

// ```cpp
// sort(fractions.begin(), fractions.end(), 
//      [](const pair<int,int>& a, const pair<int,int>& b) {
//          return a.first * b.second < b.first * a.second;
//      });
// ```

// ### 参数分解：

// 1. **`fractions.begin()`**：排序范围的开始位置
// 2. **`fractions.end()`**：排序范围的结束位置（不包含）
// 3. **Lambda表达式**：自定义比较函数

// ## Lambda表达式详解

// ```cpp
// [](const pair<int,int>& a, const pair<int,int>& b) {
//     return a.first * b.second < b.first * a.second;
// }
// ```

// ### 组成部分：

// 1. **`[]`**：捕获列表（这里为空，不需要捕获外部变量）
// 2. **`(const pair<int,int>& a, const pair<int,int>& b)`**：参数列表
//    - `a` 和 `b` 是要比较的两个元素
//    - 使用引用传递 `&` 提高效率
//    - `const` 表示不修改元素
// 3. **`{ return ... }`**：函数体，返回比较结果

// ## 分数比较逻辑

// 比较两个分数 `a.first/a.second` 和 `b.first/b.second`：

// ```
// a.first/a.second < b.first/b.second

// 等价于：
// a.first * b.second < b.first * a.second
// ```

// 这是**交叉相乘比较法**，避免了浮点数运算的精度问题。

// ## 示例演示

// 假设有分数对：
// - `a = {1, 3}` 表示 1/3
// - `b = {1, 2}` 表示 1/2

// 比较过程：
// ```cpp
// a.first * b.second = 1 * 2 = 2
// b.first * a.second = 1 * 3 = 3
// 因为 2 < 3，所以 1/3 < 1/2
// ```

// ## 其他写法对比

// ### 1. 传统函数对象写法
// ```cpp
// struct Compare {
//     bool operator()(const pair<int,int>& a, const pair<int,int>& b) {
//         return a.first * b.second < b.first * a.second;
//     }
// };

// sort(fractions.begin(), fractions.end(), Compare());
// ```

// ### 2. 函数指针写法
// ```cpp
// bool compare(const pair<int,int>& a, const pair<int,int>& b) {
//     return a.first * b.second < b.first * a.second;
// }

// sort(fractions.begin(), fractions.end(), compare);
// ```

// ### 3. 使用decltype（C++14）
// ```cpp
// auto compare = [](const pair<int,int>& a, const pair<int,int>& b) {
//     return a.first * b.second < b.first * a.second;
// };

// sort(fractions.begin(), fractions.end(), compare);
// ```

// ## 总结

// 你使用的Lambda表达式是最现代和简洁的写法，优点：
// 1. **简洁**：直接在sort函数中定义比较逻辑
// 2. **高效**：避免函数调用开销
// 3. **局部性**：比较逻辑就在使用的地方定义
// 4. **类型安全**：编译器可以推导参数类型

// 这种写法在算法竞赛和实际开发中都非常常见。