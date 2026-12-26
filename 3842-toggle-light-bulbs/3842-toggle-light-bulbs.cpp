class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(int x:bulbs){
            mp[x]++;
        }
        vector<int>ans;
        for(auto const&[bulb,count]:mp){
            if(count%2==1){
                ans.push_back(bulb);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};