//week16-4.cpp binary tree 第四題
//leetcode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        //root->left=root->right
        //root->right=root->left(概念是對的，但會破壞原本資料結構)

        //if(root==nullptr) return nullptr;
        //TreeNode*left=root->left;
        //TreeNode*right=root->right;
        //root->left=right;
        //root->right=left;(概念是對的，但是不能只處理1行)

        if(root==nullptr) return nullptr;
        TreeNode*left=invertTree(root->left);
        TreeNode*right=invertTree(root->right);
        root->left=right;
        root->right=left;
        return root;

    }
};
