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
        ListNode* l3 = new ListNode(-1);
        ListNode* temp = l3;
        int carry = 0;
        while(l1 != NULL || l2 != NULL || carry != 0){
            int sum = carry;
            if(l1 != NULL){
                sum += l1->val;
                l1 = l1->next;
            }
            if(l2 != NULL){
                sum += l2->val;
                l2 = l2->next;
            }
            temp->next = new ListNode(sum%10);
            temp = temp->next;
            carry = sum/10;
        }
        return l3->next;
    }
};

//Faltu Method
    // vector<int> v1;
    //     vector<int> v2;
    //     ListNode* temp1 = l1;
    //     ListNode* temp2 = l2;
        
    //     while(temp1 != NULL){
    //         v1.push_back(temp1->val);
    //         temp1 = temp1->next;
    //     }
    //     while(temp2 != NULL){
    //         v2.push_back(temp2->val);
    //         temp2 = temp2->next;
    //     }

    //     int i = 0;
    //     int j = 0;
    //     int carry = 0;
    //     vector<int> ans;
    //     while(i < v1.size() || j < v2.size() || carry != 0){
    //         int sum = carry;
    //         if(i < v1.size()){
    //             sum += v1[i];
    //             i++;
    //         }
    //         if(j < v2.size()){
    //             sum += v2[j];
    //             j++;
    //         }
    //         ans.push_back(sum % 10);
    //         carry = sum/10;
    //     }
    //     //create Linked list
    //     ListNode* l3 = new ListNode(-1);
    //     ListNode* temp3 = l3;
    //     for(int i=0;i<ans.size();i++){
    //         temp3->next = new ListNode(ans[i]);
    //         temp3 = temp3->next;
    //     }
    //     return l3->next;