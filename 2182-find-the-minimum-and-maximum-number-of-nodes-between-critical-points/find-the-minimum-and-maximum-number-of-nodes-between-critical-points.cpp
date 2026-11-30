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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        //find the critical point
       
        int idx = 1;
        int fidx = -1;
        int sidx = -1;
        int mfidx = -1;
        int msidx = -1;
        int mindist = INT_MAX;
        int maxdist = -1;

        ListNode* a = head;
        ListNode* b = head->next;
        ListNode* c = head->next->next;
        if(c == NULL) return {-1,-1};

        while(c != NULL){
            if((b->val > a->val && b->val>c->val) || (b->val < a->val && b->val < c->val)){
                //for Maxdistance
                if(fidx == -1) fidx = idx;
                sidx = idx;

                //For minimum distance
                mfidx = msidx;
                msidx = idx;
                if(mfidx != -1){
                    int dist = msidx - mfidx;
                    mindist = min(dist,mindist);
                }
            }
            a = a->next;
            b = b->next;
            c = c->next;
            idx++;
            
        }
        if(sidx == -1 || fidx == sidx) return {-1,-1};
        maxdist = sidx - fidx;
        return {mindist,maxdist};
    }
};