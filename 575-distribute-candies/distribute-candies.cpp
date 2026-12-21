class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        unordered_set<int> st;
        for(auto ele : candyType){
            st.insert(ele);
        }
        int n = candyType.size();
        int caneat = n/2;
        int availableopt = st.size();
        if(caneat > availableopt) return availableopt;
        return caneat;
    }
};