class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int rowidx = 0;
        int maxcount = 0;
        int count = 0;
        int m = mat.size();
        int n = mat[0].size();
        for(int i=0;i<m;i++){
            count = 0;
            for(int j=0;j<n;j++){
                if(mat[i][j]==1){
                    count++;
                }
            }
            if(count>maxcount){
                maxcount = count;
                rowidx = i;
            }
        }
        return {rowidx,maxcount};
    }
};