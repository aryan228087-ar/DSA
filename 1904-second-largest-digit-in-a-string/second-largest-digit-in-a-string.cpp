class Solution {
public:
    int secondHighest(string s) {
        unordered_set<char> st;
        for(auto ele : s){
            st.insert(ele);
        }
        //Finding digits in st
        vector<int> temp;
        for(auto ele : st){
            if(ele >= '0' && ele <= '9'){
                temp.push_back(ele - '0');
            }
        }
        int mx = INT_MIN;
        int ans = INT_MIN;
        for(int i=0;i<temp.size();i++){
            if(temp[i] > mx){
                ans = mx;
                mx = temp[i];
            }
            if(mx != temp[i] && ans < temp[i]){
                ans = temp[i];
            }
        }
        if(ans == INT_MIN) return -1;
        return ans;
    }
};