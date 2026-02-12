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
    vector<int> postorderTraversal(TreeNode* root)
    {
        stack<TreeNode*> st;
        TreeNode* prev = nullptr;
        TreeNode* cur = root;
        vector<int> ret;

        while (cur || !st.empty())
        {
            // 每次循环开始代码访问一棵树的开始
            // 访问左路节点，左路节点入栈
            while (cur)
            {
                st.push(cur);
                cur = cur->left;
            }

            // 取一个左路节点的右子树出来访问，这时代表左路节点的左子树已经访问过了
            TreeNode* top = st.top();
            // 右子树为空或者上一个访问的节点是右子树的根，代表右子树也访问过了
            // 可以访问当前根节点
            if (top->right == nullptr || top->right == prev)
            {
                ret.push_back(top->val);
                st.pop();

                prev = top;
            }
            else
            {
                // 循环子问题的访问，访问右子树
                cur = top->right;
            }
        }

        return ret;
    }
};