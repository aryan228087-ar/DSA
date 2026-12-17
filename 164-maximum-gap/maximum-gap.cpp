class Solution {
public:
    int maximumGap(vector<int>& arr) {
        int n = arr.size();
        if(n < 2) return 0;
        int mn = *min_element(arr.begin(),arr.end());
        int mx = *max_element(arr.begin(),arr.end());
        if(mn == mx) return 0;
        int gap = (mx - mn + n - 2)/(n-1);

        vector<int> arrmin(n,INT_MAX);
        vector<int> arrmax(n,INT_MIN);
        for(int x : arr){
            int idx = (x - mn)/gap;
            arrmin[idx] = min(arrmin[idx],x);
            arrmax[idx] = max(arrmax[idx],x);
        }
        int ans = 0;
        int prev = mn;
        for(int i=0;i<n;i++){
            if(arrmin[i] == INT_MAX) continue;
            ans = max(ans,arrmin[i] - prev);
            prev = arrmax[i];
        }
        return ans;
    }
};

//tc = nlogn
        // int n = arr.size();
        // if(n == 1) return 0;
        // sort(arr.begin(),arr.end());
        // int gap = 0;
        // int maxgap = 0;
        // for(int i=1;i<n;i++){
        //     gap = arr[i] - arr[i-1];
        //     maxgap = max(gap,maxgap);
        // }
        // return maxgap;