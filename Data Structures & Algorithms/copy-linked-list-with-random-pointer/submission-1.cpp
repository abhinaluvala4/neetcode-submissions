/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head == NULL) return NULL;

        Node* curr = head;

        // Step 1: Insert cloned nodes next to original nodes
        while(curr != NULL) {
            Node* temp = new Node(curr->val);
            temp->next = curr->next;
            curr->next = temp;
            curr = temp->next;
        }

        // Step 2: Assign random pointers
        curr = head;

        while(curr != NULL) {
            if(curr->random != NULL) {
                curr->next->random = curr->random->next;
            }
            curr = curr->next->next;
        }

        // Step 3: Separate original and cloned lists
        curr = head;
        Node* dummy = new Node(0);
        Node* copy = dummy;

        while(curr != NULL) {
            copy->next = curr->next;
            curr->next = curr->next->next;

            copy = copy->next;
            curr = curr->next;
        }

        return dummy->next;
    }
};
