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
    ListNode* reverse(ListNode* head,int k){
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* next = NULL;
        for(int i=0;i<k;i++){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        int len = 0;
        while(temp != NULL){
            len++;
            temp = temp->next;
        }
        int size = len/k;
        int rem = len % k;
        temp = head;
        ListNode* c = new ListNode(-1);
        ListNode* tempc = c;

        for(int i=0;i<size;i++){
            ListNode* start = temp;
            //Move temp to next grp
            for(int j=1;j<=k;j++){
                temp = temp->next;
            }
            //Reverse current group
            ListNode* m = reverse(start,k);
            //connect to c
            tempc->next = m;
            //Move tempc to end of present grp
            tempc = start;
        }
        //connect remaning nodes 
        tempc->next = temp;
        return c->next;
    }
};