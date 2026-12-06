class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>mp;
        for(char c:s){
            mp[c]++;
        }
        priority_queue<pair<int,char>>pq;
        for(auto x:mp){
            pq.push({x.second,x.first});
        }
        string ans = "";
        while(!pq.empty()){
            int freq = pq.top().first;
            char ch = pq.top().second;
            for(int i=0;i<freq;i++){
                ans+=ch;
            }
            pq.pop();
        }
        return ans;
    }
};