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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *root=NULL,*curr=root;
        int r=0;
        bool f=1;
        while(l1 || l2)
        {
            int x=0;
            if(l1)
                x+=l1->val;
            if(l2)
                x+=l2->val;
            r+=x;
            ListNode *v= new ListNode(r%10);
            if(f)
            {
                f=0;
                root=v;
                curr=v;
            }
            else
            {
                curr->next=v;
                curr=v;
            }
            r/=10;
            if(l1)
                l1=l1->next;
            if(l2)
                l2=l2->next;
        }
        if(r)
        {
            ListNode *v=new ListNode(r);
            curr->next=v;
        }
        return root;
    }
};