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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>> ret;
        queue<TreeNode*> q;
        int levelSize = 0;  // 记录层数

        if (root)
        {
            q.push(root);
            levelSize = 1;
        }

        while (levelSize > 0)
        {
            // 控制一层一层出
            vector<int> v;
            while (levelSize--)
            {
                TreeNode* front = q.front();
                q.pop();

                v.push_back(front->val);

                // 下一层孩子入队列
                if (front->left) q.push(front->left);
                if (front->right) q.push(front->right);
            }

            // 当前层出完了，下一层都进队里了
            // q.size()就是下一层的节点个数
            levelSize = q.size();
            ret.push_back(v);
        }

        // 直接逆置
        reverse(ret.begin(), ret.end());

        return ret;
    }
};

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
    vector<int> path;
    vector<vector<int>> ret;
public:
    vector<vector<int>> levelOrderBottom(TreeNode* root)
    {
        dfs(root, 0);
        reverse(ret.begin(), ret.end());
        return ret;
    }

    void dfs(TreeNode* root, int pos)
    {
        if (root == nullptr)    return;

        if (pos == ret.size())
        {
            ret.push_back(vector<int>());
        }

        ret[pos].push_back(root->val);
        // 递归左右子树
        dfs(root->left, pos + 1);
        dfs(root->right, pos + 1);
    }
};