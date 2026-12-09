class Solution {
public:
    string decodeString(string s) {
        stack<string>stStack;
        stack<int>numStack;
        string current = "";
        int num = 0;
        for(char ch:s){
            if(isalpha(ch)){
                current+=ch;
            }else if(isdigit(ch)){
                num = num*10+(ch-'0');
            }else if(ch=='['){
                stStack.push(current);
                numStack.push(num);

                current = "";
                num = 0;
            }else if(ch==']'){
                string top1 = stStack.top();
                stStack.pop();
                int top2 = numStack.top();
                numStack.pop();

                string temp = "";
                for(int i=0;i<top2;i++){
                    temp+=current;
                }
                current = top1+temp;
            }
        }
        return current;
    }
};