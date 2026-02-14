#define  _CRT_SECURE_NO_WARNINGS  1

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
    TreeNode* build(vector<int>& preorder, vector<int>& inorder, int& prei, int inbegin, int inend)    // int& prei：对同一个变量进行++
    {
        if (inbegin > inend) return nullptr;

        // 前序确定根
        TreeNode* root = new TreeNode(preorder[prei]);

        // 中序分割左右子树
        int rooti = inbegin;
        while (rooti <= inend)
        {
            if (preorder[prei] == inorder[rooti])
                break;
            else
                rooti++;
        }
        prei++;

        // [inbegin,rooti] rooti [rooti + 1,inend]
        root->left = build(preorder, inorder, prei, inbegin, rooti - 1); // build直接构建左子树
        root->right = build(preorder, inorder, prei, rooti + 1, inend);   // 构建右子树

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        // 前序确定根，中序分割左子树和右子树
        int i = 0;
        return build(preorder, inorder, i, 0, inorder.size() - 1);
    }
};