/*
 * @lc app=leetcode.cn id=32 lang=cpp
 *
 * [32] 最长有效括号
 */

// @lc code=start
class Solution {
public:
    int longestValidParentheses(string s) {
        int n=s.size();
        if(n==0) return 0;
        vector<int> dp(n,0);
        int maxlen=0;
        for(int i=1;i<n;i++)
        {
            if( s[i]=='(')
                continue;
            if(s[i-1]=='(')
                dp[i]=(i >= 2 ? dp[i-2] : 0) + 2;
            else if(dp[i-1]>0 && i-dp[i-1]-1>=0 && s[i-dp[i-1]-1]=='(')
                dp[i]=dp[i-1]+2+dp[i-dp[i-1]-2];
        }
        for(int i=0;i<n;i++)
            maxlen=max(maxlen,dp[i]);
        return maxlen;
    }
};
// @lc code=end

