class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        int n = words.size();
        unordered_map<char,int> mp;
        vector<string> ans;
        for(auto ele : words[0]){
            mp[ele]++;
        }
        for(int i=1;i<n;i++){
            unordered_map<char,int> temp;
            for(auto ele : words[i]){
                temp[ele]++;
            }
            for(auto ele : mp){
                mp[ele.first] = min(mp[ele.first],temp[ele.first]);
            }
        }

        for(auto ele : mp){
            for(int i=0;i<ele.second;i++){
                ans.push_back(string(1,ele.first));
            }
        }
        return ans;
    }
};