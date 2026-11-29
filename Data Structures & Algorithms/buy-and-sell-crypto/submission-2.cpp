class Solution {
   public:
    int maxProfit(vector<int>& prices) {
        if(prices.size() == 1) return 0;
        int l = 0;
        int r = 1;
        int profit = 0;
        while (prices[l] > prices[r]) {
            l = r;
            r++;
            if(r == prices.size()) return 0;
        }
        int diff = 0;
       while(r != prices.size())
       {
            diff = prices[r] - prices[l];
            profit = max(profit , diff);
            if(prices[l] > prices[r]) 
            {
                l = r;
            }
            r++;

       }
       return profit;
       
    }
};
