class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left = 0;
        int right = 1;
        int totalpr = 0;
        int n = prices.size();
        while(right<n){
            if(prices[left]<prices[right]){
                int profit = prices[right]-prices[left];
                totalpr+=profit;
            }
            left++;
            right++;
        }
        return totalpr;
    }
};