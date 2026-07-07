/*
 * @lc app=leetcode.cn id=42 lang=cpp
 *
 * [42] 接雨水
 */

// @lc code=start
class Solution {
public:
    int trap(vector<int>& height) {
        if(height.empty()) return 0;
        int n=height.size();
        
        vector<int> left_max(n,0),right_max(n,0);

        //计算每个位置左边的最大高度

        left_max[0]=height[0];
        for(int i=1;i<n;i++)
        {
            left_max[i]=max(left_max[i-1],height[i]);
        }

        right_max[n-1]=height[n-1];
        for(int i=n-2;i>=0;i--)
        {
            right_max[i]=max(right_max[i+1],height[i]);
        }
        
        int result=0;
        for(int i=0;i<n;i++)
        {
            result+=(min(left_max[i],right_max[i])-height[i]);
        }
        return result;
    }
};
// @lc code=end

