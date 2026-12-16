class Solution {
public:
    vector<int> findDuplicates(vector<int>& arr) {
        int n = arr.size();
        unordered_map<int,int> mp;
        for(auto ele : arr){
            mp[ele]++;
        }
        vector<int> ans;
        for(auto x : mp){
            if(x.second >= 2){
                ans.push_back(x.first);
            }
        }
        return ans;
    }
};

//By sorting
        // int n = arr.size();
        // sort(arr.begin(),arr.end());
        // vector<int> ans;
        // for(int i=1;i<n;i++){
        //     if(arr[i] == arr[i-1]){
        //         ans.push_back(arr[i]);
        //     }
        // }
        // return ans;