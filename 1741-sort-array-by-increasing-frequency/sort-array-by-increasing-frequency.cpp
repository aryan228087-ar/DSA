bool cmp(const pair<int,int>& a, const pair<int,int>& b){
    if(a.second == b.second){
        return a.first > b.first;
    }
    return a.second < b.second;
}
class Solution {
public:
    vector<int> frequencySort(vector<int>& arr) {
        unordered_map<int, int> mp;
        for(auto ele : arr){
            mp[ele]++;
        }
        vector<pair<int,int>> valfreq;
        for(auto ele : mp){
            valfreq.push_back(ele);
        }

        sort(valfreq.begin(),valfreq.end(),cmp);
        vector<int> ans;
        for(auto ele : valfreq){
            for(int i=0;i<ele.second;i++){
                ans.push_back(ele.first);
            }
        }
        return ans;
    }
};