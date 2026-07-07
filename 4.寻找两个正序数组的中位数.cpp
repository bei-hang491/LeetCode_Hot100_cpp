/*
 * @lc app=leetcode.cn id=4 lang=cpp
 *
 * [4] 寻找两个正序数组的中位数
 */

// @lc code=start
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        // for (int i = 0; i < nums2.size(); i++) {
        //     nums1.push_back(nums2[i]);
        // }
        // sort(nums1.begin(), nums1.end());
        // if (nums1.size() % 2 == 0) {
        //     return (nums1[nums1.size() / 2] + nums1[nums1.size() / 2 - 1]) / 2.0;
        // }
        // return nums1[nums1.size() / 2];

        //不真正合并数组，而是通过二分查找确定一个合适的分割点
        //左半部分的元素个数等于右半部分
        int m=nums1.size(),n=nums2.size();
        //确保在元素较少的数组上进行二分查找
        if(m>n) return findMedianSortedArrays(nums2,nums1);

        int left=0,right=m;
        int total=(m+n+1)/2;

        while(left<=right)
        {
            int i=left+(right-left)/2; //nums1的分割点
            int j=total-i;  //nums2的分割点，左半部分有total个元素

            int leftMax1=(i==0)?INT_MIN:nums1[i-1];
            int rightMin1=(i==m) ? INT_MAX :nums1[i];
            int leftMax2=(j==0) ?INT_MAX : nums2[j-1];
            int rightMin2 =(j==n) ?INT_MAX : nums2[j];

            if(leftMax1<=rightMin2 && leftMax2<=rightMin1)
            {
                if((m+n)%2==0)
                {
                    return (max(leftMax1,leftMax2)+min(rightMin1,rightMin2))/2;
                }else
                {
                    return max(leftMax1,leftMax2);
                }
            }else if(leftMax1>rightMin2)
            {
                right=i-1;
            }else
            {
                left=i+1;
    
            }
        }
        return 0;
    }
};
// @lc code=end

