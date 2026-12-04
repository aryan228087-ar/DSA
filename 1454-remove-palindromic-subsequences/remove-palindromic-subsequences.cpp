class Solution {
public:
    int removePalindromeSub(string s) {
       int n = s.length();
       int lo = 0;
       int hi = n-1; 
       bool ispallindromic = true;
       while(lo < hi){
        if(s[lo] != s[hi]){
            ispallindromic = false;
            break;
        }
        lo++;
        hi--;
       }
       if(ispallindromic == false) return 2;
       return 1;
    }
};