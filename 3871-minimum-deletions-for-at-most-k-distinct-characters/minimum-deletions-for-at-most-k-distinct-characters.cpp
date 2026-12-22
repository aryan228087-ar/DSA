class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(auto ele : s){
            mp[ele]++;
        }
        if(mp.size() == k) return 0;
        vector<int> freq;
        for(auto ele : mp){
            freq.push_back(ele.second);
        }
        sort(freq.begin(),freq.end());
        int del = 0;
        int shddel = mp.size() - k;
        for(int i=0;i<shddel;i++){
            del += freq[i];
        }
        return del;
    }
};