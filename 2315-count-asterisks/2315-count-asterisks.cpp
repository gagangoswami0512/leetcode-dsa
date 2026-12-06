class Solution {
public:
    int countAsterisks(string s) {
        int seen = 0;
        int count = 0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='|'){
                seen++;
            }
            if(seen%2==0){
                if(s[i]=='*'){
                    count++;
                }
            }
        }
        return count;
    }
};