class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        string og = to_string(x);
        string rev = og;

        reverse(rev.begin(),rev.end());
        if(og==rev){
            return true;
        }
        return false;
    }
};