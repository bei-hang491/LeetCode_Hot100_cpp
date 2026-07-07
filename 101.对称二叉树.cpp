/*
 * @lc app=leetcode.cn id=101 lang=cpp
 *
 * [101] 对称二叉树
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
    bool isSymmetric(TreeNode* root) {
        if(!root) return true;
        return isMirror(root->left,root->right);
    }

    bool isMirror(TreeNode *left, TreeNode *right)
    {
        //如果两个子树的对应位置都是空，那么这部分是对称的
        if(!left && !right) return true;
        //其中一个节点是空，另一个不为空，说明不对称
        if(!left || !right) return false;

        //两个节点都不为空时的完整判断，需要同时满足三个条件才对称：
        //①当前两个节点的值相等 
        //②左子树的左子树与右子树的右子树对称 
        //左子树的右子树与右子树的左子树对称

        return (left->val == right->val)&&
               isMirror(left->left, right->right) &&
               isMirror(left->right, right->left);
    }
};
// @lc code=end

