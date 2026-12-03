class Solution {
public:
    int countPairs(vector<int>& arr, int target) {
        sort(arr.begin(),arr.end());
        int n = arr.size();
        int count = 0;
        int lo = 0;
        int hi = n-1;

        while(lo < hi){
            if(arr[lo] + arr[hi] < target){
                count += (hi-lo);
                lo++;
            }
            else hi--;
        }
        return count;
    }
};