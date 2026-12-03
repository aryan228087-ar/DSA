class Solution {
public:
    int minimumSwaps(vector<int>& arr) {
        int n = arr.size();
        int lo = 0;
        int hi = n-1;
        int count = 0;
        int ans = 0;
        for(int i=0;i<n;i++){
            if(arr[i] == 0) count++;
        }
        while(lo < hi){
            if(arr[lo] == 0 && arr[hi] != 0){
                swap(arr[lo],arr[hi]);
                ans++;
                lo++;
                hi--;
            }
            else if(arr[lo] == 0 && arr[hi] == 0){
                hi--;
            }
            else lo++;
        }
        return ans;
    }
};