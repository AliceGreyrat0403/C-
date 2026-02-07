#define  _CRT_SECURE_NO_WARNINGS  1

/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;

    Node() {}

    Node(int _val) {
        val = _val;
        left = NULL;
        right = NULL;
    }

    Node(int _val, Node* _left, Node* _right) {
        val = _val;
        left = _left;
        right = _right;
    }
};
*/
class Solution {
public:
    void InOrderConvert(Node* cur, Node*& prev)
    {
        if (cur == nullptr)
            return;

        InOrderConvert(cur->left, prev);

        // cur中序
        // left指向中序前一个，左变成前驱
        cur->left = prev;
        // 中序前一个节点的右指向cur，右变成后继
        if (prev)
            prev->right = cur;

        prev = cur;

        InOrderConvert(cur->right, prev);
    }

    Node* treeToDoublyList(Node* root)
    {
        // 这道题不管三七二十一，一定和中序有关（题目要求：就地完成转换操作）

        // 判断
        if (root == nullptr)
            return nullptr;

        Node* prev = nullptr;
        InOrderConvert(root, prev);

        Node* head = root;
        while (head->left)
        {
            head = head->left;
        }

        // 循环链表
        head->left = prev;
        prev->right = head;

        return head;
    }
};