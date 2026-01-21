#define  _CRT_SECURE_NO_WARNINGS  1

// 策略一：先左再右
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
class Solution
{
    // 创建全局变量prev
    long prev = LONG_MIN;   // int不够小
public:
    bool isValidBST(TreeNode* root)
    {
        // 出口
        if (root == nullptr) return true;

        bool left = isValidBST(root->left);
        bool cur = false;
        if (root->val > prev)
            cur = true;
        prev = root->val;
        bool right = isValidBST(root->right);
        // 返回最终结果
        return left && right && cur;
    }
};

// 策略二：剪枝的写法（就加一句话）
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
class Solution
{
    // 创建全局变量prev
    long prev = LONG_MIN;   // int不够小
public:
    bool isValidBST(TreeNode* root)
    {
        // 出口
        if (root == nullptr) return true;

        bool left = isValidBST(root->left);
        // 就加一句话就能完成剪枝的工作
        if (left == false) return false;
        bool cur = false;
        if (root->val > prev)
            cur = true;
        prev = root->val;
        bool right = isValidBST(root->right);
        // 返回最终结果
        return left && right && cur;
    }
};

// 再剪枝(做判断)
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
class Solution
{
    // 创建全局变量prev
    long prev = LONG_MIN;   // int不够小
public:
    bool isValidBST(TreeNode* root)
    {
        // 出口
        if (root == nullptr) return true;

        bool left = isValidBST(root->left);
        // 就加一句话就能完成剪枝的工作
        if (left == false) return false;
        bool cur = false;
        if (root->val > prev)
            cur = true;
        // 剪枝
        if (cur == false)    return false;   // 这个判断是加快我们的搜索速度的

        prev = root->val;
        bool right = isValidBST(root->right);
        // 返回最终结果
        return left && right && cur;
    }
};