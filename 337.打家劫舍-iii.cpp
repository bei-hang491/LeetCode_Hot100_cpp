/*
 * @lc app=leetcode.cn id=337 lang=cpp
 *
 * [337] 打家劫舍 III
 */

// @lc code=start
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

 //树形动态规划和深度优先搜索
 //并不是简单的隔层偷，而是每个节点都有偷和不偷两种选择，我们需要全局最优
class Solution {
public:
    int rob(TreeNode* root) {
        vector<int>res=dfs(root);
        return max(res[0],res[1]);
        
    }

    vector<int> dfs(TreeNode* node)
    {
        if(node==nullptr)
        {
            return {0,0};
            //返回值为两个数，第一个为不偷，第二个为偷
        }
        vector<int>left=dfs(node->left);
        vector<int>right=dfs(node->right);
        
        //如果偷当前节点，那么左右子节点就不能偷了
        int rob=node->val+left[0]+right[0];

        //如果不偷当前节点，那么左右子节点可以选择偷或者不偷，取最大值
        int not_rob=max(left[0],left[1])+max(right[0],right[1]);
        return {not_rob,rob};
    }
};
// @lc code=end

