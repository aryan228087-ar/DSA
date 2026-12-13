class Solution {
public:
    char shift(char ch,char digit){
        char cha = ch + (digit - '0');
        return cha;
    }
    string replaceDigits(string s) {
        int n = s.length();
        int lo = 0;
        int hi = lo+1;
        string ans = "";
        while(hi < n){
            ans.push_back(s[lo]);
            char sec = shift(s[lo],s[hi]);
            ans.push_back(sec);
            lo+=2;
            hi+=2;
        }
        if(n != ans.size()) ans.push_back(s[lo]);
        return ans;
    }
};