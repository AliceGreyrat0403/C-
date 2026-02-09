#define  _CRT_SECURE_NO_WARNINGS  1

// 非递归实现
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
    vector<int> preorderTraversal(TreeNode* root) {
        stack<TreeNode*> st;
        TreeNode* cur = root;
        vector<int> ret;

        while (cur || !st.empty())
        {
            // 每次循环开始代码访问一棵树的开始
            // 访问左路节点，左路节点入栈
            while (cur)
            {
                ret.push_back(cur->val);
                st.push(cur);

                cur = cur->left;
            }

            // 取一个左路节点的右子树出来访问
            TreeNode* top = st.top();
            st.pop();

            // 循环子问题的访问，访问右子树
            cur = top->right;
        }

        return ret;
    }
};