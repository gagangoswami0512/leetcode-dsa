class Solution {
public:
    string simplifyPath(string path) {
        stack<string>st;
        string token="";
        for(char ch:path){
            if(ch=='/'){
                if(token==""||token=="."){
                    token="";
                }else if(token==".."){
                    if(!st.empty()){
                        st.pop();
                    }
                    token = "";
                }else{
                    st.push(token);
                    token="";
                }
            }else{
                token+=ch;
            }
        }
        if(token==""||token=="."){
            token="";
        }else if(token==".."){
            if(!st.empty()){
                st.pop();
            }
            token="";
        }else{
            st.push(token);
            token = "";
        }
        string ans = "";
        while(!st.empty()){
            ans = "/" + st.top() + ans;
            st.pop();
        }
        if(ans==""){
            return "/";
        }
        return ans;
    }
};