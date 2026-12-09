class Solution {
public:
    int longestConsecutive(vector<int>& arr) {
        int n = arr.size();
        unordered_set<int> s;
        for(auto x : arr){
            s.insert(x);
        }
        int ans = 0;
        int minele = INT_MAX;
        for(auto ele : s){
            if(s.find(ele-1) == s.end()){
                int count = 1;
                int x = ele;
                while(s.find(x+1) != s.end()){
                    x++;
                    count++;
                }
                ans = max(ans,count);
            }
        }
        return ans;
    }
};