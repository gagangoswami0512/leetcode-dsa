class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int x:nums){
            mp[x]++;
        }
        auto cmp = [](pair<int,int>a,pair<int,int>b){
            if(a.first==b.first){
                return a.second<b.second;
            }
            return a.first>b.first;
        };
        priority_queue<pair<int,int>,vector<pair<int,int>>,decltype(cmp)>pq(cmp);
        for(auto x:mp){
            pq.push({x.second,x.first});
        }
        vector<int>ans;
        while(!pq.empty()){
            int freq = pq.top().first;
            int val = pq.top().second;
            for(int i=0;i<freq;i++){
                ans.push_back(val);
            }
            pq.pop();
        }
        return ans;
    }
};