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
    string tree2str(TreeNode* root) {
        // 走一个前序遍历
        string str;
        if (root == nullptr) return str;

        str += to_string(root->val);    // to_string：都可以转

        // 左不为空，需要递归获取子树括号括起来
        // 左为空，右不为空，左边的空括号需要保留
        if (root->left || root->right)
        {
            str += '(';
            str += tree2str(root->left);
            str += ')';
        }

        // 右不为空，需要递归获取子树括号括起来
        // 右边只要为空，空括号就不需要了
        if (root->right)
        {
            str += '(';
            str += tree2str(root->right);
            str += ')';
        }

        // 返回最终结果
        return str;
    }
};