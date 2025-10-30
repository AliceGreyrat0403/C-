#define  _CRT_SECURE_NO_WARNINGS  1
// LCR 022. 环形链表 II

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode* detectCycle(ListNode* head) {
        set<ListNode*> s;
        ListNode* cur = head;
        while (cur)
        {
            auto it = s.find(cur);
            if (it == s.end())
            {
                s.insert(cur); // 不在，插入
            }
            else
            {
                return *it;
            }
            cur = cur->next;
        }
        return nullptr;
    }
};