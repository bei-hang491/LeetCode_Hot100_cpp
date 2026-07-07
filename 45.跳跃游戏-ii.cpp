/*
 * @lc app=leetcode.cn id=45 lang=cpp
 *
 * [45] 跳跃游戏 II
 */

// @lc code=start
class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        if(n<=1) return 0; // 只有一个元素，不需要跳跃

        int steps=0; // 跳跃次数
        int end =0;  // 当前跳跃能到达的最远边界
        int maxPos =0;  // 在当前跳跃范围内，下一步能到达的最远位置
        for(int i=0;i<n-1;i++)
        {
            maxPos =max(maxPos,i+nums[i]);

            if(i==end)  //当循环变量 i 增加到等于 end 时，意味着我们已经检查完了当前跳跃范围内所有可能的起跳点。
            {
                end =maxPos; // 更新边界为下一步能到的最远位置
                steps++;

                 // 优化：如果新的边界已经覆盖或超过了最后一个位置，直接返回
                if(end>=n-1)
                {
                    break;
                }
            }
        }
        return steps;
        
    }
};
// @lc code=end

