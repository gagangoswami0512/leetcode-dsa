class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int,int>mp;
        int ans = -1;
        for(int x:arr){
            mp[x]++;
        }
        for(const auto& x:mp){
            //Can use any x.first or x.second because both are equal
            //const auto &x is used to iterate over map by auto defining type of integer
            if(x.first==x.second){
                ans = max(ans,x.second);
            }
        }
        return ans;
    }
};