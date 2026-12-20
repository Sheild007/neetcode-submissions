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
        ListNode* current = head;
        int count = 0;

        while (current) {
            count++;
            current = current->next;
        }

        if (count == n) {
            return head->next;
        }

        current = head;
        int steps = count - n - 1;

        while (steps--) {
            current = current->next;
        }

        current->next = current->next->next;

        return head;
    }
};