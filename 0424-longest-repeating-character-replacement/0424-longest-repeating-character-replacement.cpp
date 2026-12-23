class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0;
        int right = 0;
        int mlength = 0;
        int mFreq = 0;

        unordered_map<char,int>mp;
        while(right<s.size()){
            mp[s[right]]++;
            int length = right-left+1;

            mFreq = max(mFreq,mp[s[right]]);

            while(length-mFreq > k){
                mp[s[left]]--;
                left++;
                length = right-left+1;
            }
            mlength = max(mlength,length);
            right++;
        }
        return mlength;
    }
};