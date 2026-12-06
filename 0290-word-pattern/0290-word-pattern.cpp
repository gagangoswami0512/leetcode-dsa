class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string>words;
        string word = "";
        stringstream ss(s);
        while(ss>>word){
            words.push_back(word);
        }
        if(pattern.length()!=words.size()){
            return false;
        }
        unordered_map<char,string>m1;
        unordered_map<string,char>m2;
        for(int i=0;i<pattern.length();i++){
            if(m1.contains(pattern[i])&& m1[pattern[i]]!=words[i]){
                return false;
            }else if(m2.contains(words[i]) && m2[words[i]]!=pattern[i]){
                return false;
            }else{
                m1[pattern[i]] = words[i];
                m2[words[i]] = pattern[i];
            }
        }
        return true;
    }
};