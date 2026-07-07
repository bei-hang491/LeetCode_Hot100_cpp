/*
 * @lc app=leetcode.cn id=441 lang=cpp
 *
 * [441] 排列硬币
 */

// @lc code=start
class Solution {
public:
    int arrangeCoins(int n) {
        int l=1,r=n,mid=0;
        while(l<=r)
        {
            mid=l+(r-l)/2;
            if((long long)mid*(mid+1)/2<n)
            {
                l=mid+1;
            }
            else if((long long)mid*(mid+1)/2>n)
            {
                r=mid-1;
            }
            else
            {
                return mid;
            }

        }
        return r;
    }
};
// @lc code=end

