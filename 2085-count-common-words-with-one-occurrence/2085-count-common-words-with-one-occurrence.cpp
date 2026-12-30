class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string,int>m1;
        unordered_map<string,int>m2;

        int count = 0;

        for(string s1:words1){
            m1[s1]++;
        }
        for(string s2:words2){
            m2[s2]++;
        }

        for(string s:words1){
            if(m1[s]==1&&m2[s]==1){
                count++;
            }
        }
        return count;
    }
};