class Solution {
public:
    int secondHighest(string s) {
        unordered_set<char> st;
        for(auto ele : s){
            st.insert(ele);
        }
        //Finding digits in st
        vector<int> temp;
        for(auto ele : s){
            if(ele >= '0' && ele <= '9'){
                temp.push_back(ele - '0');
            }
        }
        int mx = -1;
        int ans = -1;
        for(int i=0;i<temp.size();i++){
            if(temp[i] > mx){
                ans = mx;
                mx = temp[i];
            }
            if(mx != temp[i] && ans < temp[i]){
                ans = temp[i];
            }
        }
        return ans;
    }
};