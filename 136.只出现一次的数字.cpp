/*
 * @lc app=leetcode.cn id=136 lang=cpp
 *
 * [136] 只出现一次的数字
 */

// @lc code=start
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans =0;
        for(int num:nums)
        {
            ans^=num;
        }
        return ans;
    }
};
// @lc code=end

// 异或运算符 (^)
// 异或（XOR）是一种位运算，规则如下：

// 相同为0，不同为1
// 0 ^ 0 = 0
// 0 ^ 1 = 1
// 1 ^ 0 = 1
// 1 ^ 1 = 0

// ^= 运算符含义
// ans ^= num 等价于 ans = ans ^ num，即将 ans 和 num 进行异或运算，然后将结果赋值给 ans。