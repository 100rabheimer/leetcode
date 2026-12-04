class Solution {
public:
    int maxProfit(vector<int>& prices) {
    int cash = 0;
        int hold = -prices[0];

        for (int i = 1; i < prices.size(); i++) {
            int prevCash = cash;
            int prevHold = hold;

            cash = max(prevCash, prevHold + prices[i]);
            hold = max(prevHold, prevCash - prices[i]);
        }

        return cash;
    }
};