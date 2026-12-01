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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        if(head == NULL) return NULL;
        if(head->next == NULL) return head;
        ListNode* tempa = head;
        ListNode* tempb = head;
        while(tempa != NULL && tempa->next != NULL){
            tempb = tempa->next;
            int val = gcd(tempa->val, tempb->val);
            ListNode* c = new ListNode(val);
            tempa->next = c;
            c->next = tempb;
            tempa = tempb;
        }
        return head;
    }
};
//ListNode* c = new ListNode(gcd(tempa->val,tempb->val));