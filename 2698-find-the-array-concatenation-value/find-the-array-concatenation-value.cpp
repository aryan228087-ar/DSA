class Solution {
public:
    int mult(vector<int>& arr,int lo,int hi){
        int digcnt = 0;
        int temp = arr[hi];
        while(temp > 0){
            temp = temp / 10;
            digcnt++;
        }
        int x = 1;
        for(int i=0;i<digcnt;i++){
            x = x*10;
        }
        return (arr[lo]*x)+arr[hi];
    }
    long long findTheArrayConcVal(vector<int>& arr) {
        int n = arr.size();
        int lo = 0;
        int hi = n-1;
        long long sum = 0;
        while(lo <= hi){
            if(lo == hi){
                sum += arr[lo];
            }
            else{
                sum += mult(arr,lo,hi);
            }
            lo++;
            hi--;
        }
        return sum;
    }
};