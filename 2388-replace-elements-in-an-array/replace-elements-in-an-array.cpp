class Solution {
public:
    vector<int> arrayChange(vector<int>& arr, vector<vector<int>>& operations) {
        int n = arr.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[arr[i]] = i;
        }
        for(int i=0;i<operations.size();i++){
            int oldval = operations[i][0];
            int newval = operations[i][1];
            int idx = mp[oldval];
            arr[idx] = newval;
            mp[newval] = idx;
            mp.erase(oldval);
        }
        return arr;
    }
};