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

        int len = 0;
        ListNode* temp = head;

        // Pass 1: Calculate length
        while (temp != NULL) {
            len++;
            temp = temp->next;
        }

        // If we need to delete the head
        if (len == n) {
            return head->next;
        }

        // Pass 2: Reach node before deletion
        temp = head;
        int steps = len - n - 1;

        while (steps > 0) {
            temp = temp->next;
            steps--;
        }

        // Delete node
        temp->next = temp->next->next;

        return head;
    }
};