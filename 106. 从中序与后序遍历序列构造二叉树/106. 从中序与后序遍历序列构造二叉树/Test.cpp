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
    TreeNode* build(vector<int>& inorder, vector<int>& postorder, int& postindex, int inbegin, int inend)    // int& prei：对同一个变量进行++
    {
        if (inbegin > inend) return nullptr;

        // 后序先确定子树再确定根
        TreeNode* root = new TreeNode(postorder[postindex]);

        // 中序分割左右子树
        int rootIndex = inbegin;
        while (rootIndex <= inend)
        {
            if (inorder[rootIndex] == postorder[postindex])
                break;
            rootIndex++;
        }
        postindex--;

        // [inbegin,rooti] rooti [rooti + 1,inend]
        root->right = build(inorder, postorder, postindex, rootIndex + 1, inend);   // 构建右子树

        root->left = build(inorder, postorder, postindex, inbegin, rootIndex - 1); // build直接构建左子树

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int postindex = postorder.size() - 1;
        return build(inorder, postorder, postindex, 0, inorder.size() - 1);
    }
};