/*
 * @lc app=leetcode.cn id=392 lang=cpp
 *
 * [392] 判断子序列
 */

// @lc code=start
class Solution {
public:
    bool isSubsequence(string s, string t) {
        for(int i = 0, j = 0; i < s.size(); i++)
        {
             // 1. 在t中寻找s[i]字符
            while(j < t.size() && t[j] != s[i])
                j++;
                // 2. 检查是否找到了
            if(j >= t.size())
                return false; // 没找到，直接返回false
            j++;
        }
        return true;
    }
};
// @lc code=end

