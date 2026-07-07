/*
 * @lc app=leetcode.cn id=11 lang=cpp
 *
 * [11] 盛最多水的容器
 */

// @lc code=start
class Solution {
public:
    int maxArea(vector<int>& height) {
        // long long max_area=0;
        // for(int i=0;i<height.size();i++)
        // {
        //     for(int j=i+1;j<height.size();j++)
        //     {
        //         long long area=(j-i)*min(height[i],height[j]);
        //         max_area=max(max_area,area);
        //     }
            
        // }
        // return max_area;

        int left =0,right=height.size()-1;
        int max_area=0;

        while(left<right)
        {
            int area=(right-left)*min(height[left],height[right]);
            max_area=max(max_area,area);
            if(height[left]<height[right])
            {
                left++;
            }
            else
            {
                right--;
            }
        }
        return max_area;
    }
};
// @lc code=end

