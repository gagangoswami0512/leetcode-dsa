class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int left = 0;
        int right = 0;
        int maxLen = -1;
        int totalSum = 0;
        for(int i=0;i<nums.size();i++){
            totalSum+=nums[i];
        }
        int target = totalSum-x;
        if(target==0){
            return nums.size();
        }
        if(target<0){
            return -1;
        }
        int sum = 0;
        while(right<nums.size()){
            sum+=nums[right];

            while(sum>target){
                sum-=nums[left];
                left++;
            }
            if(sum==target){
                maxLen = max(maxLen,right-left+1);
            }
            right++;
        }
        if(maxLen==-1){
            return -1;
        }
        return nums.size()-maxLen;
    }
};