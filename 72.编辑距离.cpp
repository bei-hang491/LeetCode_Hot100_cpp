/*
 * @lc app=leetcode.cn id=72 lang=cpp
 *
 * [72] 编辑距离
 */

// @lc code=start
class Solution {
public:
    int minDistance(string word1, string word2) {
         int m=word1.size(),n=word2.size();
         //dp[i][j]表示word1的前i个字符转换成word2的前j个字符所使用的最少操作数
         vector<vector<int>> dp(m+1,vector<int>(n+1,0));

         for(int i=0;i<=m;i++)
         {
            dp[i][0]=i;
         }
         for(int j=0;j<=n;j++)
         {
            dp[0][j]=j;
         }
         for(int i=1;i<=m;i++)
         {

            for(int j=1;j<=n;j++)
            {
                //字符相同，不需要操作
                if(word1[i-1]==word2[j-1])
                {
                    dp[i][j]=dp[i-1][j-1];
                }else{
                    dp[i][j]=1+min(dp[i-1][j-1],min(dp[i-1][j],dp[i][j-1]));
                }
            }
         }
            return dp[m][n];
        
    }
};
// @lc code=end

