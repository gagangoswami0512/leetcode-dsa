class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>s1;
        unordered_set<int>s2;
        vector<int>ans1;
        vector<int>ans2;
        vector<vector<int>>ans;
        for(int x:nums1){
            s1.insert(x);
        }
        for(int x:nums2){
            s2.insert(x);
        }
        for(int x:s1){
            if(s2.find(x)==s2.end()){
                ans1.push_back(x);
            }
        }
        for(int x:s2){
            if(s1.find(x)==s1.end()){
                ans2.push_back(x);
            }
        }
        ans.push_back(ans1);
        ans.push_back(ans2);
        return ans;
    }
};