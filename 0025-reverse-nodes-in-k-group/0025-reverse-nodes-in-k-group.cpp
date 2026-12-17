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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* prev = NULL;
        ListNode* newHead = NULL;

        while(temp != NULL) {
            ListNode* check = temp;

            for(int i = 0; i < k; i++) {
                if(check == NULL) return newHead == NULL ? head : newHead;
                check = check->next;
            }

            ListNode* first = temp;
            ListNode* remaining = temp;
            ListNode* reversed = NULL;

            for(int i = 0; i < k; i++) {
                ListNode* student = remaining;
                remaining = remaining->next;
                student->next = reversed;
                reversed = student;
            }

            if(newHead == NULL)
                newHead = reversed;

            if(prev != NULL)
                prev->next = reversed;

            first->next = remaining;
            prev = first;
            temp = remaining;
        }

        return newHead == NULL ? head : newHead;
    }
};