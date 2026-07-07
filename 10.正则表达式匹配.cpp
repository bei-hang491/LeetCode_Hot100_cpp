/*
 * @lc app=leetcode.cn id=10 lang=cpp
 *
 * [10] 正则表达式匹配
 */

// @lc code=start
class Solution {
public:
    bool isMatch(string s, string p) {
        //把问题分解成子问题：s的前i个字符和p的前j个字符是否匹配
        //定义dp[i][j]表示s的前i个字符和p的前j个字符是否匹配
        int m = s.size(), n = p.size();
        vector<vector<bool>> dp(m+1,vector<bool>(n+1,false));
        dp[0][0]=true;

        // 处理 s 为空，p 不为空的情况 (例如 p = "a*b*")
        for(int j=2;j<=n;j++)
        {
            if(p[j-1]=='*')
            {
                dp[0][j]=dp[0][j-2];
            }
        }

        //填充dp表
        for(int i=1;i<=m;i++)
        {
            for(int j=1;j<=n;j++)
            {
                if(p[j-1]=='.' || s[i-1]==p[j-1])
                {
                    dp[i][j]=dp[i-1][j-1];
                }
                else if(p[j-1]=='*')
                {
                    // s 当前字符与 '*' 前面的字符匹配，则可以选择匹配多次（'*' 匹配零个或多个前面的那一个元素
                    // 前面是 s[i-1] 必须能和 charX 匹配（即 s[i-1] == charX 或 charX == '.'）。
                    if(p[j-2]=='.'|| s[i-1]==p[j-2])
                    {
                        //// 只要 s[i-1] 匹配，就可以尝试消耗 s 的一个字符，而 p 保持不变(因为 * 还可以继续用)
                        dp[i][j]=dp[i][j-2]||dp[i-1][j];
                    }
                    else{
                        dp[i][j]=dp[i][j-2];
                    }
                }
                else {
                    dp[i][j]=false;
                }
            }
        }
        return dp[m][n];
        
    }
};
// @lc code=end

// 举个例子： s = "aaaa", p = "a*"

// 看最后一个 a：匹配！
// 如果我们用 dp[i-1][j-2]（只匹配一次）：
// 剩下 s="aaa"，p=""。 -> 不匹配。
// 这就错了，因为 a* 明明可以匹配 4 次。
// 如果我们用 dp[i-1][j]（保留权利）：
// 剩下 s="aaa"，p="a*"。 -> 交给子问题去判断。
// 子问题里，再看 s 的最后一个 a：匹配！
// 剩下 s="aa"，p="a*"。 -> 继续交下去。
// ...直到 s=""，p="a*"。 -> 匹配成功（因为 * 可以匹配 0 次）。
// 所以，dp[i-1][j] 实际上是一个递归的链条，它允许 * 连续匹配多个字符。

