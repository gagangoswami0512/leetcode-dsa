class Solution {
public:
    bool checkRecord(string s) {
        int n = s.length();
        int late = 0;
        int cA = count(s.begin(),s.end(),'A');
        if(cA>=2){
            return 0;
        }
        for(int i=0;i<n;i++){
            if(s[i]=='L'){
                late++;
            }else{
                late = 0;
            }
            if(late==3){
                return 0;
            }
        }
        return 1;
    }
};