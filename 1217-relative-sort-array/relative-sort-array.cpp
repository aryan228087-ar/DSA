class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        unordered_map<int,int> mp;
        vector<int> remaning;
        vector<int> ans;
        for(auto ele : arr2){
            mp[ele] = 0;
        }
        //count the occurences in arr1
        for(int i=0;i<arr1.size();i++){
            if(mp.find(arr1[i]) != mp.end()){
                mp[arr1[i]]++;
            }
            else{
                remaning.push_back(arr1[i]);
            }
        }
        sort(remaning.begin(),remaning.end());
        for(int i=0;i<arr2.size();i++){
            for(int j=0;j<mp[arr2[i]];j++){
                ans.push_back(arr2[i]);
            }
        }
        for(int i=0;i<remaning.size();i++){
            ans.push_back(remaning[i]);
        }
        
        return ans;
    }
};