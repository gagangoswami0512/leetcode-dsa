class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = -1;
        int low = 0;
        int hi = matrix.size()-1;
        
        while(low<=hi){
            int mid = low+(hi-low)/2;
            if(matrix[mid][0]>target){
                hi = mid - 1;
            }else if(matrix[mid][matrix[mid].size()-1]<target){
                low = mid + 1;
            }else{
                row = mid;
                break;
            }
        }
        if(row==-1){
            return false;
        }
        low = 0;
        hi = matrix[row].size()-1;

        while(low<=hi){
            int mid = low+(hi-low)/2;
            if(matrix[row][mid]>target){
                hi = mid - 1;
            }else if(matrix[row][mid]<target){
                low = mid + 1;
            }else{
                return true;
            }
        }
        return false;
    }
};