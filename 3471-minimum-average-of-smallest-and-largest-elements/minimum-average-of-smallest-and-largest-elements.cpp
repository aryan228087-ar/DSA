class Solution {
public:
    double minimumAverage(vector<int>& arr) {
        int n = arr.size();
        sort(arr.begin(),arr.end());
        int lo = 0;
        int hi = n-1;
        double mine = INT_MAX;
        while(lo <= hi){
            double avg = (arr[lo] + arr[hi])/2.0;
            mine = min(mine,avg);
            lo++;
            hi--;
        }
        return mine;
    }
};