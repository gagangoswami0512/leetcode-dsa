class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>st;
        unordered_set<int>ans;
        vector<int>res;
        for(int x:nums1){
            st.insert(x);
        }
        for(int x:nums2){
            if(st.count(x)){
                ans.insert(x);
            }
        }
        for(int x:ans){
            res.push_back(x);
        }
        return res;
    }
};