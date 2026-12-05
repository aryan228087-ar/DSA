class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        int n = words.size();
        for(int i=0;i<n;i++){
            int m = words[i].length();
            int lo = 0;
            int hi = m-1;
            bool ispallindrome = true;
            while(lo <= hi){
                if(words[i][lo] != words[i][hi]){
                    ispallindrome = false;
                    break;
                }
                lo++;
                hi--;
            }
            if(ispallindrome) return words[i];
        }
        return "";
    }
};