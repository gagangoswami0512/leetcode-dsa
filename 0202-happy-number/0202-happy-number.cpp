class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int>st;
        while(n!=1 && !st.count(n)){
            st.insert(n);
            int sum = 0;
            while(n>0){
                int digit = n % 10;
                n = n / 10;
                sum += (digit*digit);
            }
            n = sum;
        }
        if(n==1){
            return true;
        }
        return false;
    }
};