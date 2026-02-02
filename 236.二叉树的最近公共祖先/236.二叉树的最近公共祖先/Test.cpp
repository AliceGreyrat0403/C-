#define  _CRT_SECURE_NO_WARNINGS  1

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool IsInTree(TreeNode* t, TreeNode* x)
    {
        if (t == NULL)   return false;

        return t == x || IsInTree(t->left, x) || IsInTree(t->right, x);
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)
    {
        if (root == NULL)    return NULL;

        if (root == p || root == q)
        {
            return root;
        }
        // 只需要查左树
        bool pInLeft = IsInTree(root->left, p);
        bool pInRight = !pInLeft;

        bool qInLeft = IsInTree(root->left, q);
        bool qInRight = !qInLeft;

        // 1、p、q分别在左和右，root就是最近公共祖先
        // 2、p、q都在左，递归到左子树查找
        // 3、p、q都在右，递归到右子树查找
        if ((pInLeft && qInRight) || (pInRight && qInLeft))
        {
            return root;
        }
        else if (pInLeft && qInLeft)
        {
            return lowestCommonAncestor(root->left, p, q);
        }
        else if (pInRight && qInRight)
        {
            return lowestCommonAncestor(root->right, p, q);
        }

        return NULL;
    }
};

// 优化版本
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool IsInTree(TreeNode* t, TreeNode* x)
    {
        if (t == NULL)   return false;

        return t == x || IsInTree(t->left, x) || IsInTree(t->right, x);
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)
    {
        if (root == NULL)    return NULL;

        if (root == p || root == q)
        {
            return root;
        }
        // 只需要查左树
        bool pInLeft = IsInTree(root->left, p);
        bool pInRight = !pInLeft;

        bool qInLeft = IsInTree(root->left, q);
        bool qInRight = !qInLeft;

        // 1、p、q分别在左和右，root就是最近公共祖先
        // 2、p、q都在左，递归到左子树查找
        // 3、p、q都在右，递归到右子树查找
        if ((pInLeft && qInRight) || (pInRight && qInLeft))
        {
            return root;
        }
        else if (pInLeft && qInLeft)
        {
            return lowestCommonAncestor(root->left, p, q);
        }
        else
        {
            return lowestCommonAncestor(root->right, p, q);
        }
    }
};

// 上面这两种写法的时间复杂度是O(N^2)，有大量的查找
// 一般情况下还好，如果这是一棵完全二叉树，这里的时间复杂度应该是O(nlogn)

// 再提高一下效率，降低时间复杂度
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool GetPath(TreeNode* root, TreeNode* x, stack<TreeNode*>& path)
    {
        // 深度遍历前序查找，顺便用栈记录路径
        if (root == NULL)    return false;

        path.push(root);

        if (root == x)   return true;

        if (GetPath(root->left, x, path))  // 如果左边找到了
            return true;
        if (GetPath(root->right, x, path)) // 如果右边找到了
            return true;

        path.pop();
        return false;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)
    {
        stack<TreeNode*> ppath, qpath;
        GetPath(root, p, ppath);
        GetPath(root, q, qpath);

        // 找交点
        while (ppath.size() != qpath.size())
        {
            // 长的先走
            if (ppath.size() > qpath.size())
            {
                ppath.pop();
            }
            else
            {
                qpath.pop();
            }
        }

        // 再同时走找交点
        while (ppath.top() != qpath.top())   // 栈顶元素不相等
        {
            ppath.pop();
            qpath.pop();
        }

        return ppath.top(); // C++出了作用域会自动调用析构，不用考虑（return以后）
    }
};