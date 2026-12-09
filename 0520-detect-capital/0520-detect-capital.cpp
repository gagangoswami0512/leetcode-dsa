class Solution {
public:
    bool allCaps(string word){
        for(char ch:word){
            if(!isupper(ch)){
                return false;
            }
        }
        return true;
    }
    bool allSmall(string word){
        for(char ch:word){
            if(!islower(ch)){
                return false;
            }
        }
        return true;
    }
    bool firstCapital(string word){
        if(isupper(word[0])){
            for(int i=1;i<word.size();i++){
                if(!islower(word[i])){
                    return false;
                }
            }
            return true;
        }
        return false;
    }
    bool detectCapitalUse(string word) {
        if(allCaps(word) || allSmall(word) || firstCapital(word)){
            return true;
        }
        return false;
    }
};