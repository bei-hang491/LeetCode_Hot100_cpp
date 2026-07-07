/*
 * @lc app=leetcode.cn id=105 lang=cpp
 *
 * [105] 从前序与中序遍历序列构造二叉树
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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int>io_map;
         // 把中序的值 → 下标存起来，方便快速查根在哪里
        for(int i=0;i<inorder.size();i++)
        {
            io_map[inorder[i]]=i;
        }
        return reconstruct(io_map,preorder,0,preorder.size()-1,0);
    }

    TreeNode* reconstruct(
        unordered_map<int,int>&io_map,
        vector<int>&preorder, // 其实是 preorder 前序！
        int l,
        int r,   // 中序的区间 [l, r]
        int mid_po   // 前序中，根节点的位置
    )
    {
        // 递归终止：区间非法，没有节点
        if(l>r) return nullptr;

        // 1. 前序[mid_po] 就是 当前根节点的值
        int mid_val = preorder[mid_po];

        // 2. 查这个值在中序里的位置
        int mid_io = io_map[mid_val];

         // 3. 左子树有多长
        int left_len =mid_io-l;

        //4. 创建当前节点
        TreeNode* node=new TreeNode(mid_val);

        node->left = reconstruct(io_map,preorder,l,mid_io-1,mid_po+1);

        // 6. 递归建右子树
        node->right = reconstruct(io_map, preorder, mid_io + 1, r, mid_po + left_len + 1);


        return node;

    }
};
// @lc code=end

