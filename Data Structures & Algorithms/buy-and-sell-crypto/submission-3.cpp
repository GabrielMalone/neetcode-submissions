class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0;
        int profit = 0;
        for (int r = 0 ; r < prices.size(); r++){
            int b = prices[l];
            int s = prices[r];
            if (b < s){
                int x = s - b;
                profit = max(profit, x);
            } else {
                l = r;
            }
        }
        return profit;
    }
};
