class Solution {
public:
    int maxNumberOfBalloons(string text) {
        int freq[26] = {0};
        for(char ch:text){
            freq[ch-'a']++;
        }
        int balloon = 0;
        balloon = min({
            freq[0],
            freq[1],
            freq[11]/2,
            freq[13],
            freq[14]/2
    });
        if(balloon>=1){
            return balloon;
        }
        return 0;
    }
};