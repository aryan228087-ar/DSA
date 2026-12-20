class Solution {
public:
    long long subArrayRanges(vector<int>& arr) {
        int n = arr.size();
        long long sum = 0;
        for(int i=0;i<n-1;i++){
            int lar = arr[i];
            int sma = arr[i];
            for(int j=i;j<n;j++){
                lar = max(lar,arr[j]);
                sma = min(sma,arr[j]);
                sum += lar - sma;
            }
        }
        return sum;
    }
};