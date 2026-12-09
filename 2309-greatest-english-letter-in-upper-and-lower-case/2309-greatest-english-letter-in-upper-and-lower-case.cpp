class Solution {
public:
    string greatestLetter(string s) {
        set<char>st;
        for(char ch:s){
            st.insert(ch);
        }
        for(char ch='Z';ch>='A';ch--){
            char lower = tolower(ch);
            if(st.count(ch) && st.count(lower)){
                return string(1,ch);
            }
        }
        return "";
    }
};