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
        ListNode* a = new ListNode(0);
        
        ListNode* temp = head;

        while(temp != NULL){
            ListNode* next = temp->next;
            ListNode* tempa = a;
            while(tempa->next != NULL && tempa->next->val < temp->val){
                tempa = tempa->next;
            }
            temp->next = tempa->next;
            tempa->next = temp;
            temp = next;
        }
        return a->next;
    }
};