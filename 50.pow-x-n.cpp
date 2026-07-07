/*
 * @lc app=leetcode.cn id=50 lang=cpp
 *
 * [50] Pow(x, n)
 */

// @lc code=start
class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        if(x==1) return 1;
        if(n>=0)
        {
            double ans=1;
            for(int i=0;i<N;i++)
            {
                ans*=x;
            }
            return ans;
        }
        else
        {
            N=-N;
            double ans=1;
            for(int i=0;i<N;i++)
            {
                ans*=x;
            }
            return 1/ans;
        }
       
    }
};
// @lc code=end

