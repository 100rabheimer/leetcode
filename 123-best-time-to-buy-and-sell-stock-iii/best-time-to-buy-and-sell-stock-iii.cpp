class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy1=-prices[0];
        int sell1=0;
        int buy2=-1e9;
        int sell2=-1e9;
        for(int i=1;i<prices.size();i++){
            int b1=buy1;
            int b2=buy2;
            int s1=sell1;
            int s2=sell2;
            buy1=max(b1,-prices[i]);
            sell1=max(s1,b1+prices[i]);
            buy2=max(b2,s1-prices[i]);
            sell2=max(s2,b2+prices[i]);
        }
        return max(sell1,sell2);
    }
};