#define  _CRT_SECURE_NO_WARNINGS  1

// 将链表看成一棵树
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
        // 细节问题:找出口
        // 空链表或者当前只有一个节点
        if (head == nullptr || head->next == nullptr)    return head;

        // 链表反转
        ListNode* newhead = reverseList(head->next);

        // 将后一个节点指向head，将这个节点的next置为空
        head->next->next = head;
        head->next = nullptr;

        return newhead;
    }
};