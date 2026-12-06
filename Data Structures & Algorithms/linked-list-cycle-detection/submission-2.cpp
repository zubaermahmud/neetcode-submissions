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
        if(!head)
            return 0;
        ListNode* tor=head;
        ListNode* har=head;
        if(head->next)
        {
            har=head->next;
            while(tor and har)
            {
                if(tor==har)
                    return true;
                if(tor->next)
                    tor=tor->next;
                else
                    break;
                if(har->next)
                    har=har->next;
                else
                    break;
                if(har->next)
                    har=har->next;
                else
                    break;
            }
            return false;
        }
        else
            return false;
    }
};
