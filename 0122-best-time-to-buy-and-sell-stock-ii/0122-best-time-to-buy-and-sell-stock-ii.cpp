class Solution {
public:
    int solve(int index, int buy, vector<int> &prices){
        if(index == prices.size())
            return 0;
        
        int profit = 0;
        if(buy){
            profit = max(-prices[index] + solve(index+1, 0, prices), 0 + solve(index+1, 1, prices));
        }
        else{
            profit = max(prices[index] + solve(index+1, 1, prices), 0 + solve(index+1, 0, prices));
        }
        return profit;
    }

    int solve1(int index, int buy, vector<int> &prices, vector<vector<int>> &dp){
        if(index == prices.size())
            return 0;
        
        if(dp[index][buy] != -1)
            return dp[index][buy];

        int profit = 0;
        if(buy){
            profit = max(-prices[index] + solve1(index+1, 0, prices, dp), 0 + solve1(index+1, 1, prices, dp));
        }
        else{
            profit = max(prices[index] + solve1(index+1, 1, prices, dp), 0 + solve1(index+1, 0, prices, dp));
        }
        return dp[index][buy] = profit;
    }

    int maxProfit(vector<int>& prices) {
        // int maxi=0;
        // int start=prices[0];
        // int n=prices.size();
        // for(int i=1;i<n;i++){
        //     if(start<prices[i]){
        //         maxi+=prices[i]-start;
        //     }
        //     start=prices[i];
        // }
        // return maxi;
    
        // return solve(0, 1, prices);
        int n = prices.size();
        vector<vector<int>> dp(n+1, vector<int> (2, -1));
        return solve1(0, 1, prices, dp);
    }
};