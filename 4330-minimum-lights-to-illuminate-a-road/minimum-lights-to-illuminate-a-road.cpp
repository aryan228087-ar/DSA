class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int count = 0;
        vector<int> marked(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i] != 0){
                int l = max(0,i-lights[i]);
                int r = min(n-1,i+lights[i]);
                marked[l]++;
                marked[r+1]--;
            }
        }
        int sum = 0;
        for(int i=0;i<n;i++){
            sum += marked[i];
            if(sum == 0){
                count++;
                //put new bulb
                int pos = min(n-1,i+1);
                int l = max(0,pos-1);
                int r = min(n-1,pos+1);
                marked[l]++;
                marked[r+1]--;
                sum++;
            }
        }
        return count;
    }
};

//TLE
        // int n = lights.size();
        // int count = 0;
        // //Marking position of existing bulbe
        // vector<int> marked(n,0);
        // for(int i=0;i<n;i++){
        //     if(lights[i] != 0){
        //         for(int j=max(0,i-lights[i]);j<=min(n-1,i+lights[i]);j++){
        //             marked[j] = 1;
        //         }
        //     }
        // }
        // //Install additional bulbs
        // for(int i=0;i<n;i++){
        //     if(marked[i] == 0){
        //         count++;
        //         int pos = min(n-1,i+1);
        //         for(int j = max(0,pos-1);j <= min(n-1,pos+1);j++){
        //             marked[j] = 1;
        //         }
        //     }
        // }
        // return count;