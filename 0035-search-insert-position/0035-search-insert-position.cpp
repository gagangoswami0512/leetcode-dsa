class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        //Remember low gives us the insertion position because low<=high until binary search continues but once it ends, the possible index of insertion position will be low only so return that

        int low = 0;
        int high = nums.size()-1;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(nums[mid]==target){
                return mid;
            }else if(nums[mid]<target){
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        return low;
    }
};