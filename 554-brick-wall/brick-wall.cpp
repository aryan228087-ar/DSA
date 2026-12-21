class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        int n = wall.size();
        unordered_map<long long,int> mp;
        for(int i=0;i<n;i++){
            long long sum = 0;
            for(int j=0;j<wall[i].size()-1;j++){
                sum += wall[i][j];
                mp[sum]++;
            }
        }
        int maxidx = 0;
        for(auto ele : mp){
            maxidx = max(maxidx,ele.second);
        }
        return n-maxidx;
    }
};

//The position with the largest number of gaps is the best place to draw the line.
//ans = number of rows - maximum gaps