class Solution {
public:
    int solve(int index, int n, int amount, vector<int> &coins, vector<vector<int>> &dp){
        if(index == n-1){
            if(amount % coins[index] == 0)
                return amount/coins[index];
            return 1e9;
        }

        if(dp[index][amount] != -1)
            return dp[index][amount];
        
        int exc = 0 + solve(index+1, n, amount, coins, dp);
        int inc = INT_MAX;
        if(coins[index] <= amount)
            inc = 1 + solve(index, n, amount-coins[index], coins, dp);
        
        return dp[index][amount] = min(inc, exc);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int> (amount+1, -1));
        int ans = solve(0, n, amount, coins, dp);

        if(ans == 1e9)
            return -1;
        return ans;
    }
};