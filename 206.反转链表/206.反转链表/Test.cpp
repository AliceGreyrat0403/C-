#define  _CRT_SECURE_NO_WARNINGS  1

// 自己的错误实现
// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:
//     ListNode* reverseList(ListNode* head) 
//     {
//         return dfs(newhead,head);
//     }

//     ListNode* dfs(ListNode* newhead,ListNode* prev)
//     {
//         // 细节问题
//         if(newhead->next == nullptr)

//         // 从宏观视角看问题
//         dfs(newhead,newhead->next)
//         {
//             newhead->prev = nullptr;
//             newhead->next;
//         }
//     }
// };

// // 从宏观视角看问题
// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:
//     ListNode* reverseList(ListNode* head) 
//     {
//         // 细节问题:找出口
//         if(head == nullptr || head->next == nullptr)    return head;

//         // 从宏观视角看问题
//         ListNode* newhead = reverseList(head->next);
//         head->next->next = head;
//         head->next = nullptr;

//         // 最终返回结果
//         return newhead;
//     }
// };

// 讲链表看成一棵树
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
        if (head == nullptr || head->next == nullptr)    return head;

        // 主逻辑
        ListNode* newhead = reverseList(head->next);
        head->next->next = head;
        head->next = nullptr;

        // 最终返回结果
        return newhead;
    }
};