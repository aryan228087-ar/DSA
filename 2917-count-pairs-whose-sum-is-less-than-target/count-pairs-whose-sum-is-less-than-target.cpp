class Solution {
public:
    int countPairs(vector<int>& arr, int target) {
        sort(arr.begin(),arr.end());
        int n = arr.size();
        int count = 0;
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                if(arr[i] + arr[j] < target) count++;
            }
        }
        return count;
    }
};