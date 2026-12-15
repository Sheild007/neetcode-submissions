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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        if(!list1)
            return list2;
        if(!list2)
            return list1;
        
        ListNode* iter1 = list1;
        ListNode* iter2 = list2;

        ListNode* head = nullptr;
        ListNode* curr = nullptr;

        while (iter1 && iter2) {

            if (iter1->val <= iter2->val) {
                if (!head) head = iter1, curr = iter1;
                else curr->next = iter1, curr = curr->next;

                iter1 = iter1->next;
            }
            else {
                if (!head) head = iter2, curr = iter2;
                else curr->next = iter2, curr = curr->next;

                iter2 = iter2->next;
            }
        }

        
        curr->next = iter1 ? iter1 : iter2;

        return head;
    }
};