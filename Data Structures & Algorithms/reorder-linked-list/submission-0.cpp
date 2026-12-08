class Solution {
public:
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;

        vector<ListNode*> previous;

        ListNode* curr = head;

        while (curr != NULL) {
            previous.push_back(curr);
            curr = curr->next;
        }

        int i = 0;
        int j = previous.size() - 1;

        while (i < j) {
            ListNode* h = previous[i];
            ListNode* t = previous[j];

            ListNode* next = h->next;

            h->next = t;
            t->next = next;

            i++;
            j--;
        }

        previous[i]->next = nullptr;
    }
};