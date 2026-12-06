class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<int,int>m1;
        unordered_map<int,int>m2;

        if(s.length()!=t.length()){
            return false;
        }
        for(int i=0;i<s.size();i++){
            if(m1.contains(s[i])&&m1[s[i]]!=t[i]){
                return false;
            }else if(m2.contains(t[i])&&m2[t[i]]!=s[i]){
                return false;
            }else{
                m1[s[i]] = t[i];
                m2[t[i]] = s[i];
            }
        }
        return true;
    }
};