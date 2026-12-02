class Solution {
public:
    int findMaxK(vector<int>& arr) {
        int n = arr.size();
        sort(arr.begin(),arr.end());
        int lo = 0;
        int hi = n-1;
        while(lo < hi){
            if(arr[lo] >= 0)
                break;
            if((arr[hi]) == abs(arr[lo])) return arr[hi];
            else if((arr[hi]) > abs(arr[lo])) hi--;
            else lo++;
        }
        return -1;
    }
};