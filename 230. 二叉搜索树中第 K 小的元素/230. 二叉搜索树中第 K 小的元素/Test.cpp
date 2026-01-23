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
    // 挪用上一道题的思想，搞两个全局变量，一个计数，当我遍历到第K个元素的时候用另一个变量记录最终结果——两个全局变量 + 中序遍历
    int count;
    int ret;
public:
    int kthSmallest(TreeNode* root, int k)
    {
        count = k;
        dfs(root);
        return ret;
    }

    void dfs(TreeNode* root)
    {
        // 出口
        if (root == nullptr || count == 0)  return;  // 加个剪枝
        dfs(root->left);
        count--;
        if (count == 0)  ret = root->val;
        dfs(root->right);
    }
};