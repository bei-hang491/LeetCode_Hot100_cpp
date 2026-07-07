/*
 * @lc app=leetcode.cn id=872 lang=cpp
 *
 * [872] 叶子相似的树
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
class Solution {
public:
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> leaves1,leaves2;
        dfs(root1,leaves1);
        dfs(root2,leaves2);
        return leaves1==leaves2;
        
    }

    void dfs(TreeNode* root,vector<int>& leaves)
    {
        if(!root)return;
        if(!root->left&&!root->right)
        {
            leaves.push_back(root->val);
            return;

        }
        dfs(root->left,leaves);
        dfs(root->right,leaves);
    }
};



//时间：O(n1 + n2)，遍历两棵树各一次
//空间：O(h1 + h2 + L)，递归栈深度 + 叶子序列长度
// @lc code=end

