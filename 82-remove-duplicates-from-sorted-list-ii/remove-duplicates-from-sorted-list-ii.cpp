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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* temp = head;
        ListNode* ans = new ListNode(-1);
        ListNode* tempans = ans;

        while(temp != NULL){
            if(temp->next != NULL && temp->val == temp->next->val){
                int x = temp->val;
                while(temp != NULL && temp->val == x){
                    temp = temp->next;
                }
            }
            else{
                tempans->next = temp;
                tempans = tempans->next;
                temp = temp->next;
            }
        }
        tempans->next = NULL;
        return ans->next;
    }
};