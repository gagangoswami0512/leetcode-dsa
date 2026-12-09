class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;
        for(int ast:asteroids){
            bool Alive = true;
            while(!st.empty() && st.top()>0 && ast<0){
                if(abs(ast)>st.top()){
                    st.pop();
                    continue;
                }
                if(abs(ast)==st.top()){
                    st.pop();
                    Alive = false;
                    break;
                }else{
                    Alive = false;
                    break;
                }
            }
            if(Alive){
                st.push(ast);
            }
        }
        vector<int>ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};