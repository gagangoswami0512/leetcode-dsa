class Solution {
public:
    bool checkIfPangram(string s) {
        set<char>st;
        for(char ch:s){
            st.insert(ch);
        }
        if (st.size()==26){
            return true;
        }
        return false;
    }
};