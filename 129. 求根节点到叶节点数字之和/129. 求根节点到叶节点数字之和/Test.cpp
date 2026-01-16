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
    int sumNumbers(TreeNode* root)
    {
        // // 范围是[1,1000]，不用判空
        // // 直接结束
        // if(root->val == nullptr)    return 1;

        return dfs(root, 0); // 刚进入的时候前驱和为0
    }

    int dfs(TreeNode* root, int presum)
    {
        presum = presum * 10 + root->val; // 第一步
        // 递归出口需要执行完第一步再进行出口
        if (root->left == nullptr && root->right == nullptr)   return presum;

        // 用ret标注最终结果
        int ret = 0;
        if (root->left)  // 不为空
            ret += dfs(root->left, presum);
        // 同理
        if (root->right)  // 不为空
            ret += dfs(root->right, presum);
        // 加完之后，把最终结果返回
        return ret;
    }
};