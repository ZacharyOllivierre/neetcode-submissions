class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        if (prices.empty())
            return false;

        int minPrice = prices[0];
        int maxProfit = 0;

        for (int i : prices)
        {
            if (i < minPrice)
            {
                minPrice = i;
            }

            int profit = i - minPrice;

            if (profit > maxProfit)
            {
                maxProfit = profit;
            }
        }

        return maxProfit;
    }
};
