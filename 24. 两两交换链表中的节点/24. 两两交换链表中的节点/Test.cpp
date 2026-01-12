#define  _CRT_SECURE_NO_WARNINGS  1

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
//     ListNode* swapPairs(ListNode* head) 
//     {
//         // 出口
//         if(head == nullptr || head->next == nullptr) return head;

//         // 宏观角度看待
//         ListNode* newhead = head->next;
//         head->next = swapPairs(newhead->next);
//         newhead->next = head;
//         newhead->next = head;

//         // 返回最终结果
//         return newhead;    
//     }
// };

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
//     ListNode* swapPairs(ListNode* head) 
//     {
//         // 出口
//         if(head == nullptr || head->next == nullptr) return head;   // 节点为空或者是个尾节点，就不能交换

//         // 宏观角度看待
//         ListNode* tmp = head->next->next;
//         head->next->next = swapPairs(tmp->next);
//         head->next = tmp;

//         // 返回最终结果
//         return tmp;    
//     }
// };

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
    ListNode* swapPairs(ListNode* head)
    {
        // 出口
        if (head == nullptr || head->next == nullptr) return head;   // 节点为空或者是个尾节点，就不能交换

        // 宏观角度看待
        auto tmp = swapPairs(head->next->next);
        auto ret = head->next;
        head->next->next = head;
        head->next = tmp;

        // 返回最终结果
        return ret;
    }
};