/*
 * @lc app=leetcode.cn id=5 lang=cpp
 *
 * [5] 最长回文子串
 */

// @lc code=start
class Solution {
public:
    string longestPalindrome(string s) {
        if(s.size()<=1)
        {
            return s;
        }
        //dp 是一个 n×n 的二维布尔矩阵，其中 n 是字符串的长度：
        // 第一维索引 i 表示子串的起始位置
        // 第二维索引 j 表示子串的结束位置
        // dp[i][j] 存储的是子串 s[i...j] 是否为回文串的布尔值
        vector<vector<bool>> dp(s.size(),vector<bool>(s.size(),false));
        int start =0; //最长回文子串的起始位置
        int maxLen=1; //最长回文子串的长度

        //初始化：单个字符都是回文串
        for(int i=0;i<s.size();i++)
        {
            dp[i][i]=true;
        }

        //按长度遍历
        for(int len =2;len<=s.size();len++)
        {
            for(int i=0;i<=s.size()-len;i++)
            {
                int j=i+len-1;
                if (s[i] == s[j]) {
                    if (len == 2 || dp[i + 1][j - 1]) {
                        dp[i][j] = true;
                        if (len > maxLen) {
                            maxLen = len;
                            start = i;
                        }
                    }
            }
        }
    }return s.substr(start, maxLen);
}
};
// @lc code=end

/*
dp[i][j] = (s[i] == s[j]) && (j - i <= 2 || dp[i+1][j-1])
解释：

如果 s[i] != s[j]，肯定不是回文串
如果 s[i] == s[j]：
当子串长度 ≤ 3 时（即 j-i <= 2），直接是回文串
当子串长度 > 3 时，需要内部子串 s[i+1...j-1] 也是回文串

*/