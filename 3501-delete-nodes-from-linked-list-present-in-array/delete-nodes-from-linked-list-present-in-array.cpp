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
    ListNode* modifiedList(vector<int>& arr, ListNode* head) {
        unordered_set<int> s;
        for(auto ele : arr){
            s.insert(ele);
        }
        ListNode* temp = head;
        ListNode* tempc = NULL;
        while(temp != NULL){
            if(s.find(temp->val) != s.end()){
                if(temp == head){
                    head = head->next;
                    temp = head;
                }
                else{
                    tempc->next = temp->next;
                    temp = temp->next;
                }
            }
            else{
                tempc = temp;
                temp = temp->next;
            }
        }
        return head;
    }
};

//TLE
// int n = arr.size();
//         ListNode* temp = head;
//         ListNode* tempc = NULL;

//         while(temp != NULL){
//             bool found = false;
//             for(int i=0;i<n;i++){
//                 if(temp->val == arr[i]){
//                     found = true;
//                     break;
//                 }
//             }
//             if(found){
//                 if(temp == head){
//                     head = head->next;
//                     temp = head;
//                 }
//                 else{
//                     tempc->next = temp->next;
//                     temp = temp->next;
//                 }
//             }
//             else{
//                 tempc = temp;
//                 temp = temp->next;
//             }
//         }
//         return head;