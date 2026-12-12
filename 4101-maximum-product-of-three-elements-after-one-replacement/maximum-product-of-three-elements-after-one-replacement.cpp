class Solution {
public:
    long long maxProduct(vector<int>& arr) {
        int n = arr.size();
        long long first = 0;
        long long second = 0;
        for(int i=0;i<n;i++){
            if(abs(arr[i]) > abs(first)){
                second = first;
                first = arr[i];
            }
            else if(abs(arr[i]) > abs(second)){
                second = arr[i];
            }
        }
        return abs(first) * abs(second) * 100000LL;
    }
};