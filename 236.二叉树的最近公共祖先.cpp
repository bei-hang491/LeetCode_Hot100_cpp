/*
 * @lc app=leetcode.cn id=236 lang=cpp
 *
 * [236] 二叉树的最近公共祖先
 */

// @lc code=start
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root ==nullptr ||root ==p ||root ==q)
        {
            return root;
        }

        TreeNode*left = lowestCommonAncestor(root->left,p,q);
        TreeNode*right = lowestCommonAncestor(root->right,p,q);

        //  // 如果左子树和右子树都找到了节点，说明当前根节点就是LCA
        if(left!=nullptr && right!=nullptr)
        {
            return root;
        }

        if(left!=nullptr)
        {
            return left;
        }
    }
};
// @lc code=end

