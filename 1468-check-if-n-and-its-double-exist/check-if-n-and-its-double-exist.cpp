class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        int n = arr.size();
        unordered_set<int> s;
        for(auto x : arr){
            s.insert(x);
        }
        for(int i=0;i<n;i++){
            if((arr[i] != 0) && (s.find(arr[i]*2) != s.end() || (arr[i] % 2 == 0 && s.find(arr[i]/2) != s.end()))){
                return true;
            }
        }
        int count = 0;
        for(auto ele : arr){
            if(ele == 0) count++;
        }
        if(count >= 2) return true;
        return false;
    }
};

// sort(arr.begin(),arr.end());
//         for(int i=0;i<n-1;i++){
//             for(int j=i+1;j<n;j++){
//                 if(arr[j] == 2*arr[i] || arr[i] == 2*arr[j]) return true;
//             }
//         }
//         return false;