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
        if (!head) return head;

        ListNode* temp = head;
        int cnt = 1;

        while (temp->next != NULL) {
            cnt++;
            temp = temp->next;
        }

        if (n == cnt) {
            ListNode* del = head;
            head = head->next;
            delete del;
            return head;
        }

        temp = head;
        int k = 1;

        while (k < cnt - n) {
            temp = temp->next;
            k++;
        }

        ListNode* del = temp->next;
        temp->next = del->next;
        delete del;

        return head;
    }
};