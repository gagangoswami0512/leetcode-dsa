class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        unordered_map<int,int>mp;
        vector<int>oned;
        int repeat = -1;
        int missing = -1;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                oned.push_back(grid[i][j]);
            }
        }
        for(int x:oned){
            mp[x]++;
        }
        for(int i=1;i<=n*m;i++){
            if(mp[i]==2){
                repeat = i;
            }
            if(mp[i]==0){
                missing = i;
            }
        }
        return {repeat,missing};
    }
};