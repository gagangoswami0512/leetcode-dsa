class Solution {
public:
    string removeDuplicates(string s) {
        stack<char>st;
        string ans = "";
        for(char ch:s){
            if(st.empty() || st.top()!=ch){
                st.push(ch);
            }else{
                st.pop();
            }
        }
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};