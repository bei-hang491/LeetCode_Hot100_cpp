/*
 * @lc app=leetcode.cn id=33 lang=cpp
 *
 * [33] 搜索旋转排序数组
 */

// @lc code=start
class Solution {
public:
    int search(vector<int>& nums, int target) {
        // for(int i=0;i<nums.size();i++)
        // {
        //     if(nums[i]==target) return i;
        // }
        // return -1;

//排序数组具有一个特性：将其从中间切开后，至少有一半是有序的。
        int left=0,right=nums.size()-1;
        while(left<=right)
        {
            int mid=(left+right)/2;
            if(nums[mid]==target) return mid;
            
            // 判断左半部分 [left, mid] 是否有序
            if(nums[left]<=nums[mid])
            {
                if(nums[left]<=target&& target<nums[mid])right=mid-1;
                else left=mid+1;
            }
            else
            {
                // 右半部分 [mid, right] 有序
                if(nums[mid]<target&& target<=nums[right]) left=mid+1;
                else right=mid-1;
            }
        }
        return -1;
    }
};
// @lc code=end

