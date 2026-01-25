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
    // 全局变量
    vector<string> ret; // 记录结果
public:
    vector<string> binaryTreePaths(TreeNode* root)
    {
        string path;
        dfs(root, path);
        return ret;
    }

    void dfs(TreeNode* root, string path) // 千万不要搞成&（类似全局变量的作用），改成&还要手动恢复现场
    {
        // 出口
        if (root == nullptr) return;

        path += to_string(root->val);   // 不管是if还是else都要执行这个语句
        if (root->left == nullptr && root->right == nullptr)
        {
            ret.push_back(path);
            return;
        }

        // path += to_string(root->val);    // 除了if就不用写else了
        path += "->";
        // 下面出现了回溯剪枝的操作
        if (root->left) dfs(root->left, path);    // 函数自动帮我们“恢复现场”了
        // 如果要剪枝就是在这里
        if (root->right) dfs(root->right, path);  // path是一个参数
    }
};