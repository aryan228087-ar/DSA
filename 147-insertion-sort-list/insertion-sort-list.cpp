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
    ListNode* insertionSortList(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        ListNode* temp = head;

        while(temp != NULL) {
            ListNode* next = temp->next;

            ListNode* p = dummy;

            while(p->next != NULL && p->next->val < temp->val) {
                p = p->next;
            }

            temp->next = p->next;
            p->next = temp;

            temp = next;
        }

        return dummy->next;
    }
};