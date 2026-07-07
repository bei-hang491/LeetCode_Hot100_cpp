/*
 * @lc app=leetcode.cn id=172 lang=cpp
 *
 * [172] 阶乘后的零
 */

// @lc code=start
class Solution {
public:
    int trailingZeroes(int n) {
//         末尾的0是由因子 10 产生的，而 10 = 2 × 5

// 在 n! 中：

// 因子2的个数远多于因子5的个数
// 所以末尾0的个数等于因子5的个数
        int count = 0;
        while(n){
            n /= 5;
            count += n;
        }
        return count;
    }
};
// @lc code=end

