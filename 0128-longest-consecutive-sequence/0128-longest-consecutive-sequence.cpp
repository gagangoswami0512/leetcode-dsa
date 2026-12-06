class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st;
        int longest = 0;
        for(int x:nums){
            st.insert(x);
        }
        for(int x:st){
            if(!st.contains(x-1)){
                int count = 1;

                while(st.contains(x+1)){
                    count++;
                    x++;
                }
                longest = max(longest,count);
            }
        }
        return longest;
    }
};