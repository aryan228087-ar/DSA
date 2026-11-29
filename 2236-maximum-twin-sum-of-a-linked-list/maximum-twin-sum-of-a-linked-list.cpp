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
    int pairSum(ListNode* head) {
        ListNode* temp = head;
        int len = 0;
        
        while(temp != NULL){
            len++;
            temp = temp->next;
        }
        vector<int> v;
        temp = head;
        while(temp != NULL){
            v.push_back(temp->val);
            temp = temp->next;
        }
        int n = v.size();
        int lo = 0;
        int hi = n-1;
        int sum = 0;
        int maxsum = 0;
        while(lo < hi){
            sum = v[lo] + v[hi];
            lo++;
            hi--;
            maxsum = max(sum,maxsum);
        }
        return maxsum;
    }
};