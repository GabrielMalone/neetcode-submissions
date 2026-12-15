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

    ListNode* merge(ListNode* l, ListNode* r){
        
        ListNode d;
        ListNode* tail = &d;

        while (l && r)
        {
            if (l->val <= r->val){
                tail->next = l;
                l = l->next;
            } else {
                tail->next = r;
                r = r->next;
            }
            tail = tail->next;
        }
        tail->next = l ? l : r;
        return d.next;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {

        if (lists.empty()) return nullptr;

        int n = lists.size();
        // n = number of lists entering the round
        while (n > 1) {
            // k is number of lists that will result from the round
            // merging from outter to inward
            int k = (n + 1) / 2;
            for (int i = 0; i < n / 2; i++)
                lists[i] = merge(lists[i], lists[i + k]);
            n = k;
        }

        return lists[0];
    }
};

