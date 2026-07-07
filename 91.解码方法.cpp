/*
 * @lc app=leetcode.cn id=91 lang=cpp
 *
 * [91] 解码方法
 */

// @lc code=start
class Solution {
public:
    int numDecodings(string s) {
        int n=s.length();
        if(n==0||s[0]=='0') return 0;
        // dp[i] 表示前i个字符的解码方法数
        vector<int> dp(n+1,0);
        dp[0]=1;
        dp[1]=1; //第一个字符不为0，只有一种解码方法

        for(int i=2;i<=n;i++)
        {
            //单独解码
            if(s[i-1]!='0') {
                dp[i]+=dp[i-1];
            }

            int twoDigit=(s[i-2]-'0')*10+(s[i-1]-'0');
            if(twoDigit>=10 && twoDigit<=26) {
                dp[i]+=dp[i-2];
            }
        }
        return dp[n];
    }
};
// @lc code=end

