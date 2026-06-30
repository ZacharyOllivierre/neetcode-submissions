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
    ListNode* reverseList(ListNode* head) {
        
        if (head == nullptr)
            return head;
        if (head->next == nullptr)
            return head;

        ListNode* back = head;
        ListNode* front = head->next;
        back->next = nullptr;

        while (front != nullptr)
        {
            ListNode* next = front->next;
            front->next = back;
            back = front;
            front = next;
        }

        return back;
    }
};
