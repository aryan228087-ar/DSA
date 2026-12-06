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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int len1 = 0;
        int len2 = 0;
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        while(temp1 != NULL){
            len1++;
            temp1 = temp1->next;
        }
        while(temp2 != NULL){
            len2++;
            temp2 = temp2->next;
        }
        temp1 = l1;
        temp2 = l2;
        vector<int> v1;
        vector<int> v2;
        while(temp1 != NULL){
            v1.push_back(temp1->val);
            temp1 = temp1->next;
        }
        while(temp2 != NULL){
            v2.push_back(temp2->val);
            temp2 = temp2->next;
        }
        int i = len1 - 1;
        int j = len2 - 1;
        int carry = 0;

        ListNode* head = NULL;
        while(i >= 0 || j >= 0 || carry != NULL){
            int sum = carry;
            if(i >= 0){
                sum += v1[i];
                i--;
            }
            if(j >= 0){
                sum += v2[j];
                j--;
            }
            carry = sum/10;
            ListNode* node = new ListNode(sum % 10);
            node->next = head;
            head = node;
        }
        return head;
    }
};