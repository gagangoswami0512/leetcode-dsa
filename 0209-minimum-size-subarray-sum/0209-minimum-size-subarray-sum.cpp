class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int right = 0;
        int sum = 0;
        int mlength = INT_MAX;

        while(right<n){
            sum+=nums[right];

            while(sum>=target){
                int length = right-left+1;
                mlength = min(mlength,length);

                sum-=nums[left];
                left++;
            }
            right++;
        }
        if(mlength==INT_MAX){
            return 0;
        }
        return mlength;
    }
};