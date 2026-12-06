class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int,int>mp;
        int ans = -1;
        int maxi = 0;
        for(int x:nums){
            if(x%2==0){
                mp[x]++;
            }
        }
        for(auto &x:mp){
            if(x.second>maxi){
                maxi = x.second;
                ans = x.first;
            }else if(x.second==maxi && x.first<ans){
                ans = x.first;
            }
        }
        return ans;
    }
};