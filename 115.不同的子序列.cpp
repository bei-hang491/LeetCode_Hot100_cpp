/*
 * @lc app=leetcode.cn id=115 lang=cpp
 *
 * [115] 不同的子序列
 */

// @lc code=start
class Solution {
public:
    int numDistinct(string s, string t) {
        //dp[i][j] 表示 s 的前 i 个字符中选取字符形成 t 的前 j 个字符的方案数
        int m=s.size(),n=t.size();
        vector<vector<int>> dp(m+1,vector<int>(n+1,0));

        //初始化
        for(int i=0;i<=m;i++)
        {
            dp[i][0]=1; //空字符串是任何字符的子序列
        }
        for(int i=1;i<=m;i++)
        {
            for(int j=1;j<=n;j++)
            {
                if(s[i-1]==t[j-1])
                {
                    dp[i][j]=dp[i-1][j-1]+dp[i-1][j];
                }
                else{
                    dp[i][j]=dp[i-1][j];
                }
            }
        }
        return dp[m][n];
    }
};
// @lc code=end

