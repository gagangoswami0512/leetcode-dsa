class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int sum = 0, highest = 0;
        int n = gain.size();
        for(int i=0;i<n;i++){
            sum += gain[i];
            highest = max(highest,sum);
        }
        return highest;
    }
};