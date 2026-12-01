class Solution {
public:
    double minimumAverage(vector<int>& arr) {
        int n = arr.size();
        sort(arr.begin(),arr.end());
        int lo = 0;
        int hi = n-1;
        vector<double> v;
        while(lo <= hi){
            double avg = (arr[lo] + arr[hi])/2.0;
            v.push_back(avg);
            lo++;
            hi--;
        }
        double mine = INT_MAX;
        for(int i=0;i<v.size();i++){
            if(v[i] < mine) mine = v[i];
        }
        return mine;
    }
};