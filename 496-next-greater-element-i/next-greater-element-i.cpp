class Solution {
public:
    int greatest(int j,vector<int> arr2){
        for(int i=j+1;i<arr2.size();i++){
            if(arr2[i] > arr2[j]) return arr2[i];
        }
        return -1;
    }
    vector<int> nextGreaterElement(vector<int>& arr1, vector<int>& arr2) {
        int n1 = arr1.size();
        int n2 = arr2.size();
        vector<int> ans;
        for(int i=0;i<n1;i++){
            for(int j=0;j<n2;j++){
                if(arr1[i] == arr2[j]){
                    ans.push_back(greatest(j,arr2));
                    break;
                }
            }
        }
        return ans;
    }
};