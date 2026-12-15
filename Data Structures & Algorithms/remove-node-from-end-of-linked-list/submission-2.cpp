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


    ListNode* removeNthFromEnd(ListNode* head, int n) {

        int k = 0;
        ListNode* cur = head;

        while(cur){
            k ++;
            cur = cur->next;
        }

        cout << "length: " << k << endl;

        cur = head;

     
        int target = k - n;

        cout << "target: " << target << endl;
        ListNode* prev = nullptr;
        for (int i = 0 ; i <= target; i ++){
            if (i == target){
                if (prev){
                    prev->next = cur->next;
                    return head;
                } else {
                    if (cur->next) return cur->next;
                    else return nullptr;
                }
            }
            prev = cur;
            cur = cur->next;
        }

        return head;

    }
};
