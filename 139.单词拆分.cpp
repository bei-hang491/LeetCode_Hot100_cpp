/*
 * @lc app=leetcode.cn id=139 lang=cpp
 *
 * [139] 单词拆分
 */

// @lc code=start
class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> wordSet(wordDict.begin(),wordDict.end());
        vector<bool>dp(s.size()+1,false);
        dp[0]=true;
        //i 表示当前考虑的字符串前缀长度
        for(int i=1;i<=s.size();i++)
        {
            //j 表示分割点的位置
            for(int j=0;j<i;j++)
            {
               if (dp[j] && wordSet.find(s.substr(j, i - j)) != wordSet.end()) {
                    dp[i] = true;
                    break;  // 找到一个满足条件的就足够了
               }
            }
        }
        //i到最后一个字符串之后，一个一个砍头看剩下的是不是在字典里，
        return dp[s.length()];
    }
};
// @lc code=end

// 当 i=4 时（考虑前4个字符 "leet"）：

// j=0：检查 "" + "leet"（空字符串是否可拆分 + "leet"是否在字典中）
// j=1：检查 "l" + "eet"（"l"是否可拆分 + "eet"是否在字典中）
// j=2：检查 "le" + "et"（"le"是否可拆分 + "et"是否在字典中）
// j=3：检查 "lee" + "t"（"lee"是否可拆分 + "t"是否在字典中）