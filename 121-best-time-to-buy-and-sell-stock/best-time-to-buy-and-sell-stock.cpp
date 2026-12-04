class Solution {
public:
    int maxProfit(vector<int>& prices) {
            int notBought = 0;
        int hold = -prices[0];
        int sold = INT_MIN;

        for (int i = 1; i < prices.size(); i++) {
            int oldNotBought = notBought;
            int oldHold = hold;
            int oldSold = sold;

            notBought = oldNotBought;
            hold = max(oldHold, oldNotBought - prices[i]);
            sold = max(oldSold, oldHold + prices[i]);
        }

        return max(notBought, sold);
    }
};