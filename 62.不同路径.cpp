/*
 * @lc app=leetcode.cn id=62 lang=cpp
 *
 * [62] 不同路径
 */

// @lc code=start
class Solution {
public:
    int uniquePaths(int m, int n) {
        return combination(m + n - 2, m - 1);
    }

    long long combination(int n, int k) {

    if (k > n - k) 
        k = n - k;

    long long res = 1;
    for (int i = 1; i <= k; i++) {
        res = res * (n - k + i) / i;
    }
    return res;
}
};
// @lc code=end

