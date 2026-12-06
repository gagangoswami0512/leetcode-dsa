class Solution {
public:
    int countSegments(string s) {
        if(s.empty()){
            return 0;
        }
        int count = 0;
        if(s[0]!=' '){
            count++;
        }
        for(int i=1;i<s.size();i++){
            if(s[i]!=' '&&s[i-1]==' '){
                count++;
            }
        }
        return count;
    }
};