class Solution {
public:
    int solve(int index, int buy, vector<int>& prices, int limit, vector<vector<vector<int>>> &dp){
        if(index == prices.size())
            return 0;
        
        if(limit == 0)
            return 0;
        
        if(dp[index][buy][limit] != -1)
            return dp[index][buy][limit];
        
        int profit = 0;
        if(buy){
            int buyying = -prices[index] + solve(index+1, 0, prices, limit, dp);
            int notbuyying = 0 + solve(index+1, 1, prices, limit, dp);
            profit = max(buyying, notbuyying);
        }
        else{
            int selling = prices[index] + solve(index+1, 1, prices, limit-1, dp);
            int notselling = 0 + solve(index+1, 0, prices, limit, dp);
            profit = max(selling, notselling);
        }
        return dp[index][buy][limit] = profit;
    }

    int maxProfit(int k, vector<int>& prices) {
        vector<vector<vector<int>>> dp(prices.size()+1, vector<vector<int>> (2, vector<int> (3, -1)));
        return solve(0, 1, prices, k, dp);
    }
};