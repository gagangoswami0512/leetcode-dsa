class Solution {
public:
    
    bool isVowel(char c){
        return c=='A'||c=='a'||c=='e'||c=='E'||c=='i'||c=='I'||c=='o'||c=='O'||c=='u'||c=='U';
    }
    string reverseVowels(string s) {
        int i = 0;
        int j = s.size()-1;

        while(i<j){
            if(!isVowel(s[i])){
                i++;
                continue;
            }else if(!isVowel(s[j])){
                j--;
                continue;
            }else{
                swap(s[i],s[j]);
                i++;
                j--;
            }
        }
        return s;
    }
};