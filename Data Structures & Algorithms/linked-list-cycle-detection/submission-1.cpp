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
    bool hasCycle(ListNode* head) {

        if (!head) return false;

        ListNode* curr = head;
        ListNode* front = head->next;

        while (front)
        {
            if (curr==front) return true;
            curr = curr->next;
            if (front->next)
                front = front->next->next;
            else
                break;
        }

        return false;
        
    }
};
