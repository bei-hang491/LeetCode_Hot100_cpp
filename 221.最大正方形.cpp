/*
 * @lc app=leetcode.cn id=221 lang=cpp
 *
 * [221] 最大正方形
 */

// @lc code=start
class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        if(matrix.empty()|| matrix[0].empty()) return 0;

        int m=matrix.size();
        int n=matrix[0].size();
        //dp[i][j] 表示以 (i,j) 为右下角的正方形的最大边长
        vector<vector<int>> dp(m,vector<int>(n,0));
        int maxSide =0; //迄今为止找到的最大正方形的边长

        for(int i=0;i<m;i++)
        {
            dp[i][0]=matrix[i][0]-'0';
            maxSide=max(maxSide,dp[i][0]);
        }

        for(int j=0;j<n;j++)
        {
            dp[0][j]=matrix[0][j]-'0';
            maxSide=max(maxSide,dp[0][j]);
        }

        for(int i=1;i<m;i++)
        {
            for(int j=1;j<n;j++)
            {
                if(matrix[i][j]=='1')
                {
                    dp[i][j]=min(dp[i-1][j],min(dp[i][j-1],dp[i-1][j-1]))+1;
                    maxSide=max(maxSide,dp[i][j]);
                }
            
            }
        }
        return maxSide*maxSide;

        
    }
};
// @lc code=end

