class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        vector<int> items;

        while(head) {
            items.push_back(head->val);
            head = head->next;
        }

        if(items.empty()) return nullptr;

        reverse(items.begin(), items.end());

        ListNode* head2 = new ListNode(items[0]);
        ListNode* temp = head2;

        for(int i = 1; i < items.size(); i++) {
            temp->next = new ListNode(items[i]);
            temp = temp->next;
        }

        return head2;
    }
};