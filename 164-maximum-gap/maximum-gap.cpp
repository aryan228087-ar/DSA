class Solution {
public:
    int maximumGap(vector<int>& arr) {
        int n = arr.size();
        if(n == 1) return 0;
        sort(arr.begin(),arr.end());
        int gap = 0;
        int maxgap = 0;
        for(int i=1;i<n;i++){
            gap = arr[i] - arr[i-1];
            maxgap = max(gap,maxgap);
        }
        return maxgap;
    }
};