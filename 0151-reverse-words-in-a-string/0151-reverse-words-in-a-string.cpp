class Solution {
public:
    string reverseWords(string s) {
        string temp = "";
        stack<string>st;
        for(int i=0;i<s.size();i++){
            if(s[i]==' '){
                if(temp!=""){
                    st.push(temp);
                    temp = "";
                }
            }else{
                temp+=s[i];
            }
        }
        if(temp!=""){
            st.push(temp);
            temp = "";
        }
        string ans = "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();

            if(!st.empty()){
                ans+=" ";
            }
        }
        return ans;
    }
};