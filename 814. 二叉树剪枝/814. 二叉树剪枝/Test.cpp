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
    TreeNode* pruneTree(TreeNode* root) {
        // 递归出口
        if (root == nullptr) return nullptr;
        // 处理左右子树
        root->left = pruneTree(root->left); // 删除左子树中的0
        root->right = pruneTree(root->right); // 删除右子树中的0
        // 判断
        if (root->left == nullptr && root->right == nullptr && root->val == 0)
        {
            // delete root; // 防止内存泄漏，可加可不加
            root = nullptr;
        }
        return root;
    }
};

// 总结：笔试时候这个防止内存泄漏的delete不用管，无所谓，谁管你内存泄露不泄露；
// 如果是面试的时候最好问一下面试官：这个一个一个的节点是new出来的还是一个TreeNode的
// 数组，如果不是一个一个new出来的节点，这里delete是会报错的，面试的时候问一下面试官
// “这个节点是不是new出来的？我这里delete防止内存泄漏会不会报错？”问这样的问题！