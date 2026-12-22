class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit = 0;
        int i = 0;
        int j = i+1;

        while(j < prices.size()){
            if(prices[i] < prices[j]){
                int profit = prices[j] - prices[i];
                max_profit = max(max_profit, profit);
            }else{
                i = j;
            }
            j++;
        }

        return max_profit;
    }
};
