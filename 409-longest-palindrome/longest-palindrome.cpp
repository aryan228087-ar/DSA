class Solution {
public:
    int longestPalindrome(string s) {
        int n = s.length();
        unordered_map<char,int> mp;
        for(auto ele : s){
            mp[ele]++;
        }
        int ans = 0;
        bool odd = false;
        for(auto ele : mp){
            if(ele.second % 2 == 0){
                ans += ele.second;
            }
            else{
                ans += ele.second - 1;
                odd = true;
            }
        }
        if(odd == true){ //At the end, if any odd frequency exists, add 1 for the middle character.
            ans++;
        }
        return ans;
    }
};