/*
 * @lc app=leetcode.cn id=338 lang=cpp
 *
 * [338] 比特位计数
 */

// @lc code=start
class Solution {
public:
    vector<int> countBits(int n) {
        int i=0;
        vector<int> result(n+1,0);
        for(i=1;i<=n;i++)
        {
            //它利用了“大数的问题可以分解为小数的问题 + 最后一位”这一特性。
            result[i]=result[i>>1]+(i&1);
        }
        return result;
    }
};
// @lc code=end

