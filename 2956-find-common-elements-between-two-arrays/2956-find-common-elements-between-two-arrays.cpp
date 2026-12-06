class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        int c1 = 0;
        int c2 = 0;
        unordered_set<int>s2(nums2.begin(),nums2.end());
        unordered_set<int>s1(nums1.begin(),nums1.end());
        for(int x:nums1){
            if(s2.count(x)){
                c1++;
            }
        }
        for(int x:nums2){
            if(s1.count(x)){
                c2++;
            }
        }
        return {c1,c2};
    }
};