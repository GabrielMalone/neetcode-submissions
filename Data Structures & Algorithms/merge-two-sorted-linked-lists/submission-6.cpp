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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        if (list1 && !list2) return list1;
        if (list2 && !list1) return list2;

        ListNode* h1 = list1;
        ListNode* h2 = list2;

        bool head1 = false;
  
        ListNode* prev = nullptr;
        
        int idx = 0;
        while (list1 && list2)
        {
            if (list2->val <= list1->val)
            {
                ListNode* tmp2 = list2->next;
                list2->next = list1;
                if (prev)
                {
                    prev->next = list2;
                }
                prev = list2;
                list2 = tmp2;
                if (idx == 0) head1 = true;
                idx ++ ;
            }

            else if (list2->val > list1->val)
            {   
                ListNode* tmp1 = list1->next;
                list1->next = list2;
                if (prev)
                {
                    prev->next = list1;
                }
                prev = list1;
                list1 = tmp1;
                idx ++;
            }
        }

        return head1 ? h2 : h1;
    }
};
