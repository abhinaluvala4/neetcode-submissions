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
        ListNode * Dummy=new ListNode(0);
        ListNode * temp=Dummy;
        int carry=0;
        while(l1 || l2 || carry){
            int a = l1? l1->val:0;
            int b = l2? l2->val:0;
            int val=a+b + carry ;
            int digit=val % 10;
            carry=val/10;
            temp->next=new ListNode(digit);
            if(l1) l1=l1->next;
            if(l2) l2=l2->next;
            temp=temp->next;
        }
        return Dummy->next;
    }
};
