class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()){
            return false;
        }
        int left = 0;
        int right = s1.size()-1;
        unordered_map<char,int>m1;
        unordered_map<char,int>m2;

        for(char ch:s1){
            m1[ch]++;
        }
        for(int i=0;i<s1.size();i++){
            m2[s2[i]]++;
        }
        while(right<s2.size()){
            if(m1==m2){
                return true;
            }
            m2[s2[left]]--;
            if(m2[s2[left]]==0){
                m2.erase(s2[left]);
            }
            left++;
            right++;

            if(right<s2.size()){
                m2[s2[right]]++;
            }
        }
        return false;
    }
};