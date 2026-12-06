class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        //Following Kadane's Algorithm in which if value of subarray gets negative then reset currSum to 0
        int currSum = 0;
        int maxSum = INT_MIN;
        for(int i=0;i<nums.size();i++){
            currSum+=nums[i];
            maxSum = max(currSum,maxSum);

            if(currSum<0){
                currSum = 0;
            }
        }
        return maxSum;
    }
};