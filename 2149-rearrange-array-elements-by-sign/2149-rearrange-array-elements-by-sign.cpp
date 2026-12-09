class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>pos;
        vector<int>neg;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>=0){
                pos.push_back(nums[i]);
            }else{
                neg.push_back(nums[i]);
            }
        }
        int i = 0;
        int pIdx = 0;
        int nIdx = 0;
        while(pIdx<pos.size() && nIdx<neg.size()){
            if(i%2==0){
                nums[i++] = pos[pIdx++];
            }else{
                nums[i++] = neg[nIdx++];
            }
        }
        while(pIdx<pos.size()){
            nums[i++] = pos[pIdx++];
        }
        while(nIdx<neg.size()){
            nums[i++] = neg[nIdx++];
        }
        return nums;
    }
};