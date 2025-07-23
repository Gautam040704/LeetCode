class Solution {
public:
    int solve(int index, int buy, vector<int> &prices, int fee, vector<vector<int>> &dp){
        if(index == prices.size())
            return 0;
        
        if(dp[index][buy] != -1)
            return dp[index][buy];
        
        int profit = 0;
        if(buy){
            int buyying = -prices[index] + solve(index+1, 0, prices, fee, dp);
            int notbuyying = 0 + solve(index+1, 1, prices, fee, dp);
            profit = max(buyying, notbuyying);
        }
        else{
            int selling = prices[index] + solve(index+1, 1, prices, fee, dp) - fee;
            int notselling = 0 + solve(index+1, 0, prices, fee, dp);
            profit = max(selling, notselling);
        }
        return dp[index][buy] = profit;
    }

    int maxProfit(vector<int>& prices, int fee) {
        vector<vector<int>> dp(prices.size()+1, vector<int> (2, -1));
        return solve(0, 1, prices, fee, dp);
    }
};