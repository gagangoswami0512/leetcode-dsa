class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int>mp;
        for(char c:s){
            mp[c]++;
        }
        int length = 0;
        bool hasOdd = false;
        for(auto x:mp){
            if(x.second%2==0){
                length+=x.second;
            }else{
                length+=x.second-1;
                hasOdd = true;
            }
        }
        if(hasOdd){
            length+=1;
        }
        return length;
    }
};