class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0;
        for(int i=0;i<k;i++){
            sum+=nums[i];
        }
        int maxSum = sum;
        int left = 0;
        int right = k-1;
        while(right<n-1){
            sum-=nums[left];
            left++;
            right++;
            sum+=nums[right];

            maxSum = max(maxSum,sum);
        }
        double avg = (double)maxSum/k;
        return avg;
    }
};