class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(char ch:s){
            if(st.empty()){
                st.push(ch);
            }else if(abs(ch-st.top())==1||ch=='a'&&st.top()=='z'||ch=='z'&&st.top()=='a'){
                st.pop();
            }else{
                st.push(ch);
            }
        }
        string ans = "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};