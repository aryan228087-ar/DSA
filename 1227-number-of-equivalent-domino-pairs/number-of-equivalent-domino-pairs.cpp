class Solution {
public:
    int numEquivDominoPairs(vector<vector<int>>& dominoes) {
        unordered_map<int,int> mp;
        int count = 0;
        for(auto ele : dominoes){
            int mn = min(ele[0],ele[1]);
            int mx = max(ele[0],ele[1]);
            int key = mn * 10 + mx;
            count += mp[key];
            mp[key]++;
        }
        return count;
    }
};

// slow approach
//         unordered_map<string,int> mp;
//         int count = 0;
//         for(auto ele : dominoes){
//             int mn = min(ele[0],ele[1]);
//             int mx = max(ele[0],ele[1]);
//             string key = to_string(mn) + to_string(mx);
//             count += mp[key];
//             mp[key]++;
//         }
//         return count;

//TLE
//         int n = dominoes.size();
//         int count = 0;
//         for(int i=0;i<n-1;i++){
//             for(int j=i+1;j<n;j++){
//                 if((dominoes[i][0] == dominoes[j][0] && dominoes[i][1] == dominoes[j][1]) || dominoes[i][0] == dominoes[j][1] && dominoes[i][1] == dominoes[j][0]){
//                     count++;
//                 }
//             }
//         }
//         return count;