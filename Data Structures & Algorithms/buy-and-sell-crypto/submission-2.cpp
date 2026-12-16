class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int l = 0;
        int r = 1;

        while (r < prices.size())
        {
            int b = prices[l];
            int s = prices[r];
          
            if (b < s) {
                int prof = s-b;
                maxProfit = max(maxProfit, prof);
            } else {
                l = r; 
            }

            r ++;  
        } 
        return maxProfit;
    }
};
