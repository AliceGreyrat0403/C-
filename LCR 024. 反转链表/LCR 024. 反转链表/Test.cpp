#define  _CRT_SECURE_NO_WARNINGS  1

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseList(ListNode* head)
    {
        // 设置出口
        if (head == nullptr || head->next == nullptr)    return head;

        // 两种思路，宏观或者把链表看成一棵树，写法是一样的
        ListNode* NewHead = reverseList(head->next);
        head->next->next = head;
        head->next = nullptr;

        // 最终返回结果
        return NewHead;
    }
};